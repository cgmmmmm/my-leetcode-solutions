# LeetCode 1201: Ugly Number III

Let:
- $A =$ numbers divisible by $a$
- $B =$ numbers divisible by $b$
- $C =$ numbers divisible by $c$

$$
\begin{aligned}
A &= \{ x \in \mathbb{Z}^+ \mid a \le x \le 2 \times 10^9 \text{ and } \exists k \in \mathbb{Z}^+ \text{ such that } x = ak \} \\
B &= \{ x \in \mathbb{Z}^+ \mid b \le x \le 2 \times 10^9 \text{ and } \exists k \in \mathbb{Z}^+ \text{ such that } x = bk \} \\
C &= \{ x \in \mathbb{Z}^+ \mid c \le x \le 2 \times 10^9 \text{ and } \exists k \in \mathbb{Z}^+ \text{ such that } x = ck \}
\end{aligned}
$$

$A \cup B \cup C$ is the set of all numbers divisible by $a$ or $b$ or $c$.

<p align="center">
  <svg width="240" height="190" viewBox="0 0 240 190" xmlns="http://www.w3.org/2000/svg">
    <defs>
      <pattern id="hatch1" width="6" height="6" patternTransform="rotate(45 0 0)" patternUnits="userSpaceOnUse">
        <line x1="0" y1="0" x2="0" y2="6" stroke="#3b82f6" stroke-width="1.5" />
      </pattern>
    </defs>
    <!-- Shaded Union A U B U C -->
    <circle cx="120" cy="70" r="45" fill="url(#hatch1)" fill-opacity="0.6" />
    <circle cx="90" cy="120" r="45" fill="url(#hatch1)" fill-opacity="0.6" />
    <circle cx="150" cy="120" r="45" fill="url(#hatch1)" fill-opacity="0.6" />
    <!-- Circle Outlines -->
    <circle cx="120" cy="70" r="45" fill="none" stroke="currentColor" stroke-width="2" />
    <circle cx="90" cy="120" r="45" fill="none" stroke="currentColor" stroke-width="2" />
    <circle cx="150" cy="120" r="45" fill="none" stroke="currentColor" stroke-width="2" />
    <!-- Labels -->
    <text x="120" y="18" text-anchor="middle" font-family="sans-serif" font-size="16" font-weight="bold" fill="currentColor">A</text>
    <text x="32" y="160" text-anchor="middle" font-family="sans-serif" font-size="16" font-weight="bold" fill="currentColor">B</text>
    <text x="208" y="160" text-anchor="middle" font-family="sans-serif" font-size="16" font-weight="bold" fill="currentColor">C</text>
  </svg>
</p>

$$A \cup B \cup C = \{ x_1, x_2, \dots, x_k \}, \quad k = |A \cup B \cup C| \text{ and } 1 \le x_k \le 2 \times 10^9.$$

The problem wants us to return the $n$-th number of $A \cup B \cup C$, i.e. $x_n$.

Suppose there is a set of numbers that is divisible by $a$ AND $b$ AND $c$. The first number that satisfies this condition is $y_1 = \operatorname{LCM}(a, b, c)$, i.e. $y_1 \in A \cap B \cap C$ and $\min(A \cap B \cap C)$.

<p align="center">
  <svg width="240" height="190" viewBox="0 0 240 190" xmlns="http://www.w3.org/2000/svg">
    <defs>
      <pattern id="hatch2" width="6" height="6" patternTransform="rotate(45 0 0)" patternUnits="userSpaceOnUse">
        <line x1="0" y1="0" x2="0" y2="6" stroke="#3b82f6" stroke-width="1.5" />
      </pattern>
      <clipPath id="clipA">
        <circle cx="120" cy="70" r="45" />
      </clipPath>
      <clipPath id="clipB">
        <circle cx="90" cy="120" r="45" />
      </clipPath>
    </defs>
    <!-- Shaded Intersection A ∩ B ∩ C -->
    <g clip-path="url(#clipA)">
      <g clip-path="url(#clipB)">
        <circle cx="150" cy="120" r="45" fill="url(#hatch2)" fill-opacity="0.8" />
      </g>
    </g>
    <!-- Circle Outlines -->
    <circle cx="120" cy="70" r="45" fill="none" stroke="currentColor" stroke-width="2" />
    <circle cx="90" cy="120" r="45" fill="none" stroke="currentColor" stroke-width="2" />
    <circle cx="150" cy="120" r="45" fill="none" stroke="currentColor" stroke-width="2" />
    <!-- Labels -->
    <text x="120" y="18" text-anchor="middle" font-family="sans-serif" font-size="16" font-weight="bold" fill="currentColor">A</text>
    <text x="32" y="160" text-anchor="middle" font-family="sans-serif" font-size="16" font-weight="bold" fill="currentColor">B</text>
    <text x="208" y="160" text-anchor="middle" font-family="sans-serif" font-size="16" font-weight="bold" fill="currentColor">C</text>
  </svg>
</p>

> **Note:** The worst case of $y_k \le a \times b \times c$. Problem constraints provide that $a \times b \times c$ is between $1$ to $10^{18}$, so $y_k$ never exceeds $10^{18}$.

$$A \cap B \cap C = \{ y_1, y_2, \dots, y_k \}, \quad k = |A \cap B \cap C| \text{ and } 1 \le y_k \le 10^{18}.$$

Based on problem constraint and information gathered, it is obtained that:

$$\min(a, b, c) \le x \le a \times b \times c \le 10^{18}.$$

Therefore, $x_n$ lies between $\min(a, b, c)$ and $\operatorname{LCM}(a, b, c)$.

Now that we know $\min(a, b, c) \le x_n \le \operatorname{LCM}(a, b, c)$, the worst case is $10^{18} - \min(a, b, c)$ computations, which will result in a TLE.

Remember how $y_1 = \operatorname{LCM}(a, b, c)$ and $\min(A \cap B \cap C)$, we can shrink the computation using the **Inclusion-Exclusion Principle** for $3$ sets $A, B, C$:

$$|A \cup B \cup C| = |A| + |B| + |C| - |A \cap B| - |A \cap C| - |B \cap C| + |A \cap B \cap C|$$

Also notice how $\exists k \in \mathbb{Z}^+$ such that $x = ak$, $x = bk$, and $x = ck$. Therefore, $|A|, |B|, |C|$ is simply the number of multiples of $a, b, c$ respectively. Constraints have the result in the range of $1 \le x_n \le 2 \times 10^9$, therefore the lower bound of $|A|, |B|, |C|$ is $a, b, c$ respectively, and the upper bound is $10^9$. We can utilize an implicit set to find $|A|, |B|, |C|$ in $\mathcal{O}(1)$:

$$|A| = \left\lfloor \frac{2 \times 10^9}{a} \right\rfloor, \quad |B| = \left\lfloor \frac{2 \times 10^9}{b} \right\rfloor, \quad |C| = \left\lfloor \frac{2 \times 10^9}{c} \right\rfloor$$

Then,

$$|A \cap B| = \left\lfloor \frac{2 \times 10^9}{\operatorname{LCM}(a, b)} \right\rfloor, \quad |A \cap C| = \left\lfloor \frac{2 \times 10^9}{\operatorname{LCM}(a, c)} \right\rfloor, \quad |B \cap C| = \left\lfloor \frac{2 \times 10^9}{\operatorname{LCM}(b, c)} \right\rfloor, \quad |A \cap B \cap C| = \left\lfloor \frac{2 \times 10^9}{\operatorname{LCM}(a, b, c)} \right\rfloor$$

Now that $|A \cup B \cup C|$ is known, we can find $x_n$ using the **Parametric Search** technique.

Notice how multiples are non-decreasing, we can apply **Binary Search** from $1$ to $2 \times 10^9$ for $x_n$.

The Inclusion-Exclusion formula is a counting function that determines if a candidate is too small or too large.

Suppose $n = 5, a = 2, b = 3, c = 5$:

$$f(m) = \text{number of ugly numbers in } [1, m]$$

$$f(m) = \left\lfloor \frac{m}{2} \right\rfloor + \left\lfloor \frac{m}{3} \right\rfloor + \left\lfloor \frac{m}{5} \right\rfloor - \left\lfloor \frac{m}{6} \right\rfloor - \left\lfloor \frac{m}{10} \right\rfloor - \left\lfloor \frac{m}{15} \right\rfloor + \left\lfloor \frac{m}{30} \right\rfloor$$

The goal is to find the smallest $m$ satisfying $f(m) > n$.

If $f(m) \ge 5$, there exist $5$ ugly numbers before or at $m$.

But we're looking for $n$-th, the $5$-th ugly number, so:

$$
[l_{\text{next}}, r_{\text{next}}] = \begin{cases}
[m + 1, r] & \text{if } f(m) < n \\
[l, m] & \text{if } f(m) \ge n
\end{cases}
$$

where:
- $m = \left\lfloor \frac{l + r}{2} \right\rfloor$

Stop when $l > r$.