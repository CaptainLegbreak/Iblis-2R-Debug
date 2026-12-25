// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_0000000141254E70(void*, int);   // 0x0000000141254E70
bool sub_0000000141409610(void*, int);   // 0x0000000141409610
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142A4D4D0(void*, int);   // 0x0000000142A4D4D0

// 0x000000014113DF10
bool sub_000000014113DF10(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F73F0(EntitySystem::GetInstance());
    if (!sub_0000000141409610(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2))))
    {
        bool bLocal2 = false;
        sub_0000000140679190(pArg2);
        return bLocal2;
    }
    if (sub_0000000141254E70(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2))))
    {
        bool bLocal3 = true;
        sub_0000000140679190(pArg2);
        return bLocal3;
    }
    void* pLocal4 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal5 = (int*)sub_0000000140689B60(pLocal4);
    for (int* pLocal6 = (int*)sub_000000014068AEE0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        int* pLocal7;
        if ((pLocal7 = pLocal5, sub_0000000142A4D4D0(pLocal1, *pLocal7)))
        {
            bool bLocal8 = true;
            sub_0000000140679190(pArg2);
            return bLocal8;
        }
    }
    bool bLocal9 = false;
    sub_0000000140679190(pArg2);
    return bLocal9;
}
