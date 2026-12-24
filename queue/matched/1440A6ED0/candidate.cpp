// 0x00000001440A6ED0
int sub_00000001440A6ED0(void* p, int* out)
{
    if (!out)
        return 0x25;
    *out = *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0xb8);
    return 0;
}
