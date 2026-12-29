# Put this website online

This is your portfolio website. It shows the solutions in the platform folders of this repository, such as `leetcode` and `codeforces`, and it is a complete project of its own: it needs nothing from SolveCommit to run.

## With Vercel (free)

1. Open https://vercel.com/new and sign in with GitHub.
2. Import `theTyai/solutions`. If it isn't listed, press **Adjust GitHub App Permissions** and give Vercel access to it.
3. Set **Root Directory** to `site`. Vercel reads the other settings from `site/vercel.json`: framework Vite, build command `npm run build`, output directory `dist`. No environment variables are needed.
4. Keep **Include files outside the root directory in the Build Step** on, as it is by default. The website reads your solutions from there.
5. Press **Deploy** and wait for the build, usually about a minute.
6. Copy the address from the **Domains** line of the project, for example `https://solutions-you.vercel.app`, and save it in SolveCommit under Settings, Portfolio website.

From then on every solution that SolveCommit saves makes Vercel build the website again.

## Anywhere else

Build it with `npm ci && npm run build` inside `site/`, with the whole repository checked out, and serve `site/dist`. For a website under a path, such as GitHub Pages, set `BASE_PATH=/repository-name/` for the build.

[README.md](README.md) says what you can change.
