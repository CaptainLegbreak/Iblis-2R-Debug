// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E3BE0;
struct Object_1439E44C0;
struct Object_1439E44C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x167];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x3];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0x3];
    unsigned char n1B8;                     // 0x1B8
};

void* sub_00000001403395D0(void*, int);   // 0x00000001403395D0
void* sub_00000001439DABD0(void*);   // 0x00000001439DABD0
void* sub_00000001439DFA50();   // 0x00000001439DFA50
// iblis: differs the result is used here
void* sub_00000001439E3BE0(Object_1439E3BE0*, unsigned long long);   // 0x00000001439E3BE0
void* sub_00000001439E40B0(void*, unsigned char);   // 0x00000001439E40B0
void* sub_00000001439E4140(void*, void*);   // 0x00000001439E4140
void* sub_00000001439E4610(void*);   // 0x00000001439E4610

// 0x00000001439E44C0
void* sub_00000001439E44C0(Object_1439E44C0* pArg1)
{
    pArg1->p00 = sub_00000001439DFA50();
    sub_00000001439E4610(&pArg1->n08);
    Object_1439E3BE0* pLocal1 = (Object_1439E3BE0*)(&pArg1->n10);
    sub_00000001439E3BE0(pLocal1, 768);
    sub_00000001439DABD0(&pArg1->n48);
    void* pLocal2 = &pArg1->n1B0;
    sub_00000001403395D0(pLocal2, 0);
    void* pLocal3 = &pArg1->n1B4;
    sub_00000001439E40B0(pLocal3, 0);
    void* pLocal4 = &pArg1->n1B8;
    sub_00000001439E4140(pLocal4, nullptr);
    return pArg1;
}
