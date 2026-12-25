// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0D1A0;
struct Object_144B0E260;
struct Object_144B0E260
{
    void* _unk0x00[2];
};

void* sub_0000000144B0D1A0(Object_144B0D1A0*, void*);   // 0x0000000144B0D1A0
bool sub_0000000144B0E2E0(void*, void*, int);   // 0x0000000144B0E2E0

// 0x0000000144B0E260
bool sub_0000000144B0E260(void* pArg1, void* pArg2, int nArg3)
{
    Object_144B0E260 tLocal1;
    return sub_0000000144B0E2E0(pArg1, sub_0000000144B0D1A0((Object_144B0D1A0*)pArg2, &tLocal1), nArg3);
}
