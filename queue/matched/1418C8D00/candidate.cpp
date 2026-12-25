// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418C8D00;
struct Object_1418C8D00_1;
struct Object_1418C8D00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Object_1418C8D00_1
{
    double f00;                         // 0x00
};

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
extern "C" int fclose(void*);
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x00000001418C8D00
void sub_00000001418C8D00(Object_1418C8D00* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143AE7890(&pLocal1, pArg2, (void*)"w");
    if (!pLocal1)
    {
        sub_00000001417D4E40((void*)"ERROR: dmHeightField::WriteToDisk - file %s could not be opened for writing.\n", pArg2);
        return;
    }
    sub_0000000140905B70(pLocal1, (void*)"%g %d %d\n", (double)pArg1->f08, pArg1->n00, pArg1->n04);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n00; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < pArg1->n04; ++nLocal3)
        {
            int nLocal4 = nLocal2 * pArg1->n04 + nLocal3;
            Object_1418C8D00_1 tLocal5;
            *(void**)&tLocal5.f00 = (void*)((long long*)pArg1->p18)[nLocal4];
            sub_0000000140905B70(pLocal1, (void*)"%g %d %d %d\n", (double)(*(float*)&*(int*)((char*)&tLocal5 + 0)), (unsigned short)(*(unsigned short*)((char*)&tLocal5 + 4)), (unsigned char)(*(unsigned char*)((char*)&tLocal5 + 6)), *(unsigned char*)((char*)&tLocal5 + 7));
        }
    }
    fclose(pLocal1);
}
