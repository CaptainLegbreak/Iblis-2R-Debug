// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B28E0;
struct Object_1431B28E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142C0E390(void*);   // 0x0000000142C0E390
void* sub_00000001431B1050(void*);   // 0x00000001431B1050
void* sub_00000001431B1060(void*);   // 0x00000001431B1060
void sub_00000001431B1D40(void*, void*, void*, void*);   // 0x00000001431B1D40
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431B2C50(void*);   // 0x00000001431B2C50

// 0x00000001431B28E0
void sub_00000001431B28E0(Object_1431B28E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001431B2C50(&pArg1->n08);
    void* pLocal2 = sub_0000000142C0E390(pArg4);
    void* pLocal3 = *(void**)sub_00000001431B1060(pArg3);
    void* pLocal4 = sub_00000001431B1050(pArg2);
    sub_00000001431B1D40(pLocal1, pLocal4, pLocal3, pLocal2);
}
