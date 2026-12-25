// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14402FD40;

extern Object_14402FD40* g_000000014B84E6E8;   // 0x000000014B84E6E8
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001440300B0(void*);   // 0x00000001440300B0

// 0x000000014402FE10
void* sub_000000014402FE10()
{
    if (!g_000000014B84E6E8)
    {
        void* pLocal1 = operator new(24);
        g_000000014B84E6E8 = pLocal1 ? (Object_14402FD40*)sub_00000001440300B0(pLocal1) : 0;
    }
    return g_000000014B84E6E8;
}
