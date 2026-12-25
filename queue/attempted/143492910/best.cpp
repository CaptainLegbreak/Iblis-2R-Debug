// 0x0000000143492910
int sub_0000000143492910(volatile unsigned int* bits, unsigned char* data)
{
    int count = 0;
    char c;
    unsigned char b;
    while (b = *data++, c = (char)b, c != 0)
    {
        bits[(unsigned char)c >> 5] = (1 << ((unsigned char)c & 0x1f)) | bits[(unsigned char)c >> 5];
        ++count;
    }
    return count;
}
