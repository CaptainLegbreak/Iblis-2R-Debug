// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C7D50;
struct Object_1417C7D50_1;
struct Object_1417C7D50_1
{
    char _unk0x00[0x28];
};
struct Object_1417C7D50
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CDEA0(void*);   // 0x00000001412CDEA0
void* sub_00000001413D1500(void*);   // 0x00000001413D1500
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001417C9850(void*);   // 0x00000001417C9850
void* sub_00000001417CDD90(void*, void*);   // 0x00000001417CDD90

// 0x00000001417C7D50
void sub_00000001417C7D50(Object_1417C7D50* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1417C7D50_1 tLocal2;
    sub_00000001417C9850(&tLocal2);
    sub_00000001417CDD90(pLocal1, &tLocal2);
    sub_00000001412CDEA0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D1500(&pArg1->n48);
}
