// 0x000000014296F6A0
unsigned int sub_000000014296F6A0(char a, char b, char c, char d)
{
    if (b < 0 && a < c - b)
        return (unsigned char)c;
    if (b > 0 && a > d - b)
        return (unsigned char)d;
    return a + b;
}
