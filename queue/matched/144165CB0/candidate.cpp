// 0x0000000144165CB0
int sub_0000000144165CB0(void* p, int* out)
{
    if (!out)
        return 0x25;
    *out = *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x5c);
    return 0;
}
