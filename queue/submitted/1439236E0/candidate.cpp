// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439236E0;
struct Object_1439236E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001431EFF90(void*, float);   // 0x00000001431EFF90
void* sub_0000000143924F50(void*, int);   // 0x0000000143924F50

// 0x00000001439236E0
void sub_00000001439236E0(Object_1439236E0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 0))[0]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 0))[1]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 0))[2]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 1))[0]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 1))[1]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 1))[2]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 2))[0]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 2))[1]);
    sub_00000001431EFF90(pArg2, ((float*)sub_0000000143924F50(&pArg1->n08, 2))[2]);
}
