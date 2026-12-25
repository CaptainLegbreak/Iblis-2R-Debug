// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A433C0;
struct Object_14530F0D0;
struct Object_14530F0D0_1;
struct Object_14530F0D0
{
    void* p00;                          // 0x00
};
struct Object_14530F0D0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014530FF60(void*, void*);   // 0x000000014530FF60
bool sub_0000000145310850(void*, void*);   // 0x0000000145310850
void sub_0000000145310900(void*, void*, void*, void*, void*);   // 0x0000000145310900
bool sub_0000000145A433C0(Object_145A433C0*);   // 0x0000000145A433C0

// 0x000000014530F0D0
bool sub_000000014530F0D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14530F0D0* pArg6, Object_14530F0D0_1* pArg7, void* pArg8)
{
    if (sub_0000000145A433C0((Object_145A433C0*)pArg8) || !sub_0000000145310850(pArg6->p00, pArg8))
    {
        return false;
    }
    void* pLocal1 = sub_000000014530FF60(pArg7->p00, pArg8);
    void* pLocal2 = pArg3;
    sub_0000000145310900(pArg2, &pArg4, &pLocal2, &pArg5, &pLocal1);
    return true;
}
