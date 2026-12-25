// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D4B20;
struct Object_1416D4B20_1;
struct Object_1416D4B20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_1416D4B20_1
{
    float f00;                          // 0x00
};

void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0

// 0x00000001416D4B20
void* sub_00000001416D4B20(int nArg1, int nArg2)
{
    Object_1416D4B20 tLocal1;
    sub_00000001410006F0(&tLocal1, &tLocal1.n04);
    tLocal1.p08 = sub_0000000140FFD0A0();
    if (tLocal1.n00 && tLocal1.n04)
    {
        float fLocal2 = (float)(*(int*)((char*)&tLocal1 + 12)) / (float)tLocal1.n04;
        float fLocal3 = (float)(*(int*)((char*)&tLocal1 + 8)) / (float)tLocal1.n00;
        float fLocal4 = ((Object_1416D4B20_1*)sub_00000001405EDAB0(&fLocal3, &fLocal2))->f00;
        int nLocal5 = (*(int*)((char*)&tLocal1 + 8) - (int)((float)tLocal1.n00 * fLocal4)) / 2;
        nArg1 = (int)((float)nArg1 * fLocal4) + nLocal5;
        nArg2 = (int)((float)nArg2 * fLocal4);
    }
    *(int*)((char*)&tLocal1 + 16) = nArg1;
    *(int*)((char*)&tLocal1 + 20) = nArg2;
    return tLocal1.p10;
}
