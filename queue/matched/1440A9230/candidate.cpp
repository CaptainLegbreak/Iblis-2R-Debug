// 0x00000001440A9230
int sub_00000001440A9230(void* p, long long* out)
{
    if (!out)
        return 0x25;
    *out = *reinterpret_cast<long long*>(reinterpret_cast<char*>(p) + 0x178);
    return 0;
}
