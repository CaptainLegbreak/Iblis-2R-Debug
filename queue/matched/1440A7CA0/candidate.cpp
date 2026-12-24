// 0x00000001440A7CA0
int sub_00000001440A7CA0(void* p, long long* out)
{
    if (!out)
        return 0x25;
    *out = *reinterpret_cast<long long*>(reinterpret_cast<char*>(p) + 0x1c8);
    return 0;
}
