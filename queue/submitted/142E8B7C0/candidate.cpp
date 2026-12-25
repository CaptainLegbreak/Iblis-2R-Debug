// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1413ADB50;
struct Object_142E8B7C0;
struct Object_142E8B7C0
{
    void* _unk0x00[2];
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
void* sub_00000001413ADB50(Object_1413ADB50*, void*);   // 0x00000001413ADB50
void sub_0000000142E8B900(int, void*, float);   // 0x0000000142E8B900

// 0x0000000142E8B7C0
void sub_0000000142E8B7C0(void* pArg1, void* pArg2, float fArg3)
{
    if (sub_0000000141049200(pArg1, nullptr))
    {
        sub_0000000140679190(pArg1);
        return;
    }
    sub_0000000142E8B900(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg1)), pArg2, fArg3);
    void* pLocal1 = sub_00000001406806C0(sub_000000014067B010(pArg1));
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        sub_0000000142E8B900(nLocal4, pArg2, fArg3);
        Object_1413ADB50* pLocal5 = (Object_1413ADB50*)sub_000000014128E820(pArg2, nLocal4);
        if (pLocal5)
        {
            Object_142E8B7C0 tLocal6;
            Object_142E8B7C0* pLocal7 = &tLocal6;
            sub_0000000142E8B7C0(sub_00000001413ADB50(pLocal5, pLocal7), pArg2, fArg3);
        }
    }
    sub_0000000140679190(pArg1);
}
