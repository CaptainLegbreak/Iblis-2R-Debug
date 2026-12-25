// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C78E0;
struct Object_1404C78E0_1;
struct Object_1404C78E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1404C78E0_1
{
    void* _unk0x00[2];
};

void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0

// 0x00000001404C78E0
void* sub_00000001404C78E0(Object_1404C78E0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n10)
    {
        void* pLocal1 = pArg1;
        *(Object_1404C78E0_1*)pArg2 = *(Object_1404C78E0_1*)pLocal1;
        return pArg2;
    }
    *(Object_1404C78E0_1*)pArg2 = *(Object_1404C78E0_1*)sub_00000001404C74F0(pArg3);
    return pArg2;
}
