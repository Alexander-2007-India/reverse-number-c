# Reverse Number in C

A simple C program that reverses an integer using recursion.

## How It Works

The `reverse(int x, int rev)` function recursively extracts the last digit of `x` (`x % 10`), appends it to `rev` (`rev * 10 + x % 10`), and divides `x` by `10` until `x == 0`.

## Compile & Run

```bash
gcc reverse_number.c -o reverse_number
./reverse_number
```

### Example

```text
Enter a number: 12345
reversed number: 54321
```

## License

MIT
