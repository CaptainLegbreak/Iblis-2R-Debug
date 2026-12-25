// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A433C0;
struct Object_14530ECC0;
struct Object_14530ECC0_1;
struct Object_14530ECC0
{
    void* p00;                          // 0x00
};
struct Object_14530ECC0_1
{
    void* p00;                          // 0x00
};

void sub_00000001453104E0(void*, void*, void*, void*, void*);   // 0x00000001453104E0
bool sub_0000000145310850(void*, void*);   // 0x0000000145310850
void* sub_0000000145310BE0(void*, void*);   // 0x0000000145310BE0
bool sub_0000000145A433C0(Object_145A433C0*);   // 0x0000000145A433C0

// 0x000000014530ECC0
bool sub_000000014530ECC0(void* pArg1, Object_14530ECC0_1* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14530ECC0* pArg6, void* pArg7, void* pArg8)
{
    if (sub_0000000145A433C0((Object_145A433C0*)pArg8) || !sub_0000000145310850(pArg6->p00, pArg8))
    {
        return false;
    }
    void* pLocal1 = sub_0000000145310BE0(pArg7, pArg8);
    void* pLocal2 = pArg3;
    sub_00000001453104E0(pArg2->p00, &pArg4, &pLocal2, &pArg5, &pLocal1);
    return true;
}
