// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451C2010;
struct Object_1451C2010_1;
struct Object_1451C2010_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1451C2010
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60
void* sub_0000000144B2B8C0(void*, void*);   // 0x0000000144B2B8C0

// 0x00000001451C2010
void sub_00000001451C2010(Object_1451C2010_1* pArg1, Object_1451C2010* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg2->n08);
    unsigned char nLocal2 = sub_0000000143AD0F60(*(char*)sub_000000014033AC50(&tLocal1, nullptr));
    *(unsigned char*)sub_000000014033AC50(&tLocal1, nullptr) = nLocal2;
    void* pLocal3 = &pArg1->nD0;
    Erase(sub_0000000144B2B8C0(pLocal3, &pArg2->n00), &tLocal1);
    FreeBuffer(tLocal1);
}
