// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F41F0;
struct Object_1419F41F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0

// 0x00000001419F41F0
void BITMANIP_WriteCode(void* pArg1, void* pArg2, int nArg3)
{
    BitBufferPushInt(pArg1, ((Object_1419F41F0*)pArg2)[nArg3].n00, (void*)(long long)((Object_1419F41F0*)pArg2)[nArg3].n04, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BitManip.cpp", 647);
}
