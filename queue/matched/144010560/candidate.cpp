// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408966B0;
struct Object_144010560;
struct Object_144010560_1;
struct Object_144010560_2;
struct Object_144010560_2
{
    void* _unk0x00[2];
};
struct Object_144010560_1
{
    char _unk0x00[0x718];
    Object_1408966B0* p718;                 // 0x718
};
struct Object_144010560
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140367480(void*);   // 0x0000000140367480
void* sub_000000014041DD50(void*, void*);   // 0x000000014041DD50
int sub_0000000140728350(void*, int);   // 0x0000000140728350
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
bool sub_00000001415B0D40(void*, void*);   // 0x00000001415B0D40
void* sub_00000001415B6A10(void*, void*, int);   // 0x00000001415B6A10

// 0x0000000144010560
bool sub_0000000144010560(Object_144010560_1* pArg1, void* pArg2)
{
    Object_144010560 tLocal1;
    tLocal1.n00 = (int)pArg2;
    void* pLocal2 = sub_0000000140367480(pArg1->p718);
    tLocal1.n04 = *(int*)((char*)&pArg2 + 4) + sub_0000000140728350(pLocal2, 0);
    void* pLocal3 = sub_0000000140367480(pArg1->p718);
    int nLocal4 = sub_00000001408966B0(pArg1->p718);
    Object_144010560_2 tLocal5;
    sub_000000014041DD50(&tLocal1, sub_00000001415B6A10(pLocal3, &tLocal5, nLocal4));
    return sub_00000001415B0D40(pArg1, (void*)*(long long*)&tLocal1);
}
