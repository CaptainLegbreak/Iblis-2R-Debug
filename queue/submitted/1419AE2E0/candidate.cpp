// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AE2E0;
struct Object_1419C4A60;
struct Object_1419C4B90;
struct Object_1419AE2E0
{
    void* _unk0x00[36];
};

bool sub_00000001419AD720(void*, void*, unsigned char);   // 0x00000001419AD720
void* sub_00000001419B23C0(void*, void*, void*, void*, void*, int, int, int);   // 0x00000001419B23C0
void sub_00000001419B46D0(void*);   // 0x00000001419B46D0
bool sub_00000001419BE890(void*);   // 0x00000001419BE890
void* sub_00000001419BEBB0(void*);   // 0x00000001419BEBB0
void* sub_00000001419BECE0(void*);   // 0x00000001419BECE0
int sub_00000001419C4A60(Object_1419C4A60*);   // 0x00000001419C4A60
int sub_00000001419C4B90(Object_1419C4B90*);   // 0x00000001419C4B90

// 0x00000001419AE2E0
unsigned char sub_00000001419AE2E0(void* pArg1, void* pArg2, void* pArg3, Object_1419C4A60* pArg4, int nArg5, unsigned char nArg6)
{
    if (sub_00000001419BE890(pArg4))
        return 0;
    int nLocal1 = sub_00000001419C4A60(pArg4);
    int nLocal2 = sub_00000001419C4B90((Object_1419C4B90*)pArg4) + 1;
    void* pLocal3 = sub_00000001419BEBB0(pArg4);
    void* pLocal4 = sub_00000001419BECE0(pArg4);
    Object_1419AE2E0 tLocal5;
    sub_00000001419B23C0(&tLocal5, pArg1, pArg2, pLocal4, pLocal3, nLocal2, nLocal1, nArg5);
    bool bLocal6 = sub_00000001419AD720(&tLocal5, pArg3, nArg6);
    sub_00000001419B46D0(&tLocal5);
    return bLocal6;
}
