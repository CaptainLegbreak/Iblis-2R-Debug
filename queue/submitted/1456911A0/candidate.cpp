// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1456911A0;
struct Object_1456911A0
{
    void* _unk0x00[10];
};

bool sub_0000000143BCD610(void*);   // 0x0000000143BCD610
bool sub_0000000145691020(void*, void*);   // 0x0000000145691020
void* sub_0000000145692650(void*, void*);   // 0x0000000145692650
void sub_00000001456DD1B0(void*);   // 0x00000001456DD1B0
int sub_00000001456DD570(void*, int);   // 0x00000001456DD570
int sub_00000001456DD650(void*);   // 0x00000001456DD650

// 0x00000001456911A0
bool sub_00000001456911A0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1456911A0 tLocal1;
    sub_0000000145692650(&tLocal1, pArg2);
    sub_00000001456DD570(&tLocal1, nArg3);
    bool bLocal2 = sub_0000000145691020(pArg1, &tLocal1) && sub_0000000143BCD610(&tLocal1) && !sub_00000001456DD650(&tLocal1);
    sub_00000001456DD1B0(&tLocal1);
    return bLocal2;
}
