// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C7AD0;
struct Object_1433C7AD0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
};

int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_00000001433C7A40(void*);   // 0x00000001433C7A40
void* sub_00000001433C7A90(unsigned char);   // 0x00000001433C7A90

// 0x00000001433C7AD0
int sub_00000001433C7AD0(void* pArg1, void* pArg2, Object_1433C7AD0* pArg3)
{
    return bcSPrintf(pArg1, pArg2, (void*)"pmResult{ code=%s, source=%s, systemCode=%d }", sub_00000001433C7A40((void*)(*(long long*)((char*)pArg3 + 0))), sub_00000001433C7A90(pArg3->n01), pArg3->n04);
}
