// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C1B70;
struct Object_1457C1B70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_00000001457AA9B0(void*);   // 0x00000001457AA9B0
void* sub_00000001457AAB10(void*);   // 0x00000001457AAB10
void sub_00000001457BC5E0(void*, void*, unsigned char);   // 0x00000001457BC5E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457C1C00(void*);   // 0x00000001457C1C00

// 0x00000001457C1B70
void* sub_00000001457C1B70(Object_1457C1B70* pArg1)
{
    unsigned char nLocal1 = pArg1->n18;
    unsigned char nLocal2 = nLocal1;
    void* pLocal3 = sub_00000001457AAB10(&pArg1->n00);
    void* pLocal4 = sub_00000001457AA9B0(&pArg1->n00);
    sub_00000001457BC5E0(pLocal4, pLocal3, nLocal2);
    return sub_00000001457C1C00(&pArg1->n00);
}
