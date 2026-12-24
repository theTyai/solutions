# Put this site online

This is the portfolio site. It shows the solutions in the `leetcode`, `codeforces` and `codechef` folders of this repo.

1. Open https://vercel.com/new, sign in with GitHub and import `theTyai/solutions`.
2. Set **Root Directory** to `site`. Vercel finds the other settings, and no environment variables are needed.
3. Keep **Include files outside the root directory in the Build Step** on, as it is by default. The site reads your solutions from there.
4. Press **Deploy**. Then enter the address on the setup page of SolveCommit, and the popup links to it.

Every solution that is saved updates the site.

By default a day starts at 00:00 UTC, as on LeetCode. For your own time zone, add the environment variable `SITE_TIME_ZONE` in Vercel, for example `Asia/Kolkata`.
