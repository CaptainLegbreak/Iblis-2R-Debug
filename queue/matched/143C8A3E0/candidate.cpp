// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A3E0;
struct Object_143C8A3E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2847];
    void* p2878;                            // 0x2878
    unsigned char n2880;                    // 0x2880
    char _unk0x2881[0x27];
    unsigned char n28A8;                    // 0x28A8
};

void* sub_0000000143C98ED0(void*, void*);   // 0x0000000143C98ED0
void* sub_0000000143DA5BF0(void*, void*);   // 0x0000000143DA5BF0
void* sub_0000000143DBC870(void*, void*);   // 0x0000000143DBC870
void* sub_0000000144B4E570(void*);   // 0x0000000144B4E570
void* sub_0000000144B568D0(void*);   // 0x0000000144B568D0

// 0x0000000143C8A3E0
void* sub_0000000143C8A3E0(Object_143C8A3E0* pArg1, void* pArg2)
{
    Object_143C8A3E0* pLocal1 = pArg1;
    sub_0000000143C98ED0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000143DA5BF0(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n30;
    sub_0000000143DBC870(pLocal3, pArg2);
    pArg1->p2878 = pArg2;
    sub_0000000144B4E570(&pArg1->n2880);
    sub_0000000144B568D0(&pArg1->n28A8);
    return pArg1;
}
