// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3EA0;
struct Object_1448B3EA0_1;
struct Object_1448B3EA0_1
{
    char _unk0x00[0x28];
};
struct Object_1448B3EA0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x107];
    unsigned char n158;                     // 0x158
};

void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void* sub_00000001448B82D0(void*);   // 0x00000001448B82D0
void* sub_00000001448B8F50(void*, void*);   // 0x00000001448B8F50
void* sub_00000001448B94D0(void*, void*);   // 0x00000001448B94D0
bool sub_00000001448B9650(void*);   // 0x00000001448B9650
void sub_00000001448BA140(void*, int);   // 0x00000001448BA140
void sub_00000001448BA350(void*, int, int);   // 0x00000001448BA350

// 0x00000001448B3EA0
void sub_00000001448B3EA0(Object_1448B3EA0* pArg1, int nArg2)
{
    if (sub_00000001448B9650(&pArg1->n158))
    {
        Object_1448B3EA0_1 tLocal1;
        sub_00000001448B8F50(&tLocal1, sub_00000001448B82D0(&pArg1->n158));
        sub_00000001448B94D0(&pArg1->n158, nullptr);
        sub_00000001448BA350(&tLocal1, nArg2, 0);
        sub_0000000143D133A0(&tLocal1);
    }
    void* pLocal2 = &pArg1->n50;
    sub_00000001448BA140(pLocal2, nArg2);
}
