// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174E160;
struct Object_14174E160_1;
struct Object_14174E160_1
{
    char _unk0x00[0x80];
};
struct Object_14174E160
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_00000001406DBC20(void*);   // 0x00000001406DBC20
void sub_00000001406E5030(void*);   // 0x00000001406E5030
void* sub_00000001406EA430(void*);   // 0x00000001406EA430
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014177E690(void*, void*);   // 0x000000014177E690
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141798370(void*, void*);   // 0x0000000141798370

// 0x000000014174E160
void sub_000000014174E160(Object_14174E160* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_14174E160_1 tLocal2;
    sub_0000000141798370(pLocal1, sub_000000014177E690(&tLocal2, sub_00000001406DBC20(pArg3)));
    sub_00000001406E5030(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001406EA430(&pArg1->n48);
}
