// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144EFBC90;
struct Object_144EFBC90_1;
struct Object_144EFBC90
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_144EFBC90_1
{
    Object_144EFBC90* p00;              // 0x00
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EFBC90
void sub_0000000144EFBC90(int nArg1, void* pArg2, void* pArg3)
{
    Object_144EFBC90_1* pLocal1 = (Object_144EFBC90_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p28;
    ((void (*)(void*, int, int, int, void*, void*))pLocal2)(pLocal1, -0x4425E8E1, 3, nArg1, pArg2, pArg3);
}
