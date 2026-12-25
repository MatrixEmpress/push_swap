# Testing `push_swap` Teamwork with Standard Git (Before Vogsphere)

To test and simulate your teamwork with **standard Git** (locally on your machine or via a private **GitHub** repository) before pushing everything to Vogsphere, here are two simple options.

---

## Option 1: Test together using a private GitHub repository (Recommended)

This is the most realistic way to practice collaborating together before your official submission.

### 1. Create the test repository (user1)

1. Go to GitHub and create a new **Private** repository (e.g., `push_swap_test`).
2. Go to **Settings** > **Collaborators** > **Add people** and invite **Yahya**'s GitHub account.
3. Clone the empty repository to your computer:

```bash
git clone https://github.com/<your_username>/push_swap_test.git
cd push_swap_test
```

### 2. Simulate pushing your parts via branches

* **user1** creates her branch and pushes her part:

```bash
git checkout -b user1-core
# Add your folders (libft, includes, srcs/parsing, srcs/operations...)
git add .
git commit -m "feat: parsing, operations and simple sort"
git push origin user1-core
```

* **user2** accepts the GitHub invite, clones the repository, and creates his branch:

```bash
git clone https://github.com/<your_username>/push_swap_test.git
cd push_swap_test
git checkout -b user2-algo-bench
# Add his files (bench.c, medium_sort.c, complex_sort.c, bonus...)
git add .
git commit -m "feat: algorithms, benchmark and bonus"
git push origin user2-algo-bench
```

### 3. Test merging and compiling

To make sure both parts work together without compilation errors or conflicts:

```bash
git checkout main
git pull origin main
git merge user1-core
git merge user2-algo-bench
git push origin main
```

Then run `make` and `make bonus` to verify that everything compiles cleanly.

---

## Option 2: Test alone locally on your PC (Offline)

If you just want to verify how Git commands (`branch`, `merge`, conflict resolution) behave without pushing anything online:

1. **Create an empty test folder:**

```bash
mkdir ~/test_git_pushswap
cd ~/test_git_pushswap
git init -b main
```

2. **Simulate the first commit (user1):**

```bash
git checkout -b user1-core
# Copy your files here
git add .
git commit -m "user1 part"
```

3. **Simulate your teammate's work (user2) starting from `main`:**

```bash
git checkout main
git checkout -b user2-algo
# Copy user2's files here
git add .
git commit -m "user2 part"
```

4. **Merge both into `main`:**

```bash
git checkout main
git merge user1-core
git merge user2-algo
```

---

## How to switch to Vogsphere once everything works

When your GitHub project is ready and compiles cleanly (after running `make fclean`), you can push the clean repository directly to 42's Vogsphere:

```bash
git remote add vogsphere <vogsphere_git_link>
git push vogsphere main:master
```
