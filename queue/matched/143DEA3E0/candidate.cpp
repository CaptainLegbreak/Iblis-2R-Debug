// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEA3E0;
struct Object_143DEA3E0_1;
struct Object_143DEA3E0_1
{
    char _unk0x00[0x30];
    bool b30;                               // 0x30
    bool b31;                               // 0x31
};
struct Object_143DEA3E0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
};

bool sub_0000000143C5C6A0();   // 0x0000000143C5C6A0
bool sub_0000000143C5C700();   // 0x0000000143C5C700
int sub_0000000143CE78B0(void*, int);   // 0x0000000143CE78B0
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEAD50(void*, void*);   // 0x0000000143DEAD50
void* sub_0000000143DEADE0(void*);   // 0x0000000143DEADE0
void sub_0000000143DEB040(void*);   // 0x0000000143DEB040

// 0x0000000143DEA3E0
void sub_0000000143DEA3E0(Object_143DEA3E0* pArg1, void* pArg2)
{
    sub_0000000143CE78B0(pArg2, 3);
    sub_0000000143CE78B0(pArg2, 0);
    sub_0000000143CE78B0(pArg2, 1);
    void* pLocal1;
    sub_0000000143DEAD50(&pArg1->n40, sub_0000000143DEADE0(&pLocal1));
    sub_0000000143DEB040(&pLocal1);
    pArg1->n18 = 1;
    pArg1->n50 = 0;
    pArg1->n51 = 0;
    pArg1->n52 = 0;
    Object_143DEA3E0_1* pLocal2 = (Object_143DEA3E0_1*)sub_0000000143DEA3C0(&pArg1->n40);
    pLocal2->b30 = sub_0000000143C5C6A0();
    pLocal2->b31 = sub_0000000143C5C700();
}
