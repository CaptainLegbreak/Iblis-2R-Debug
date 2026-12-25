// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DCB8B0;
struct Object_140DCB8B0_1;
struct Object_140DCB8B0
{
    Object_140DCB8B0_1* p00;            // 0x00
};
struct Object_140DCB8B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140DCB8B0
bool sub_0000000140DCB8B0(Object_140DCB8B0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140941530(pArg1->p00, pArg2) < (void*)4)
    {
        return false;
    }
    memcpy(pArg1->p00, pArg3, 4);
    pArg1->p00 = (Object_140DCB8B0_1*)(&pArg1->p00->n04);
    return true;
}
