// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F8C20;
struct Object_1431F8D70;
struct Object_1431F8D70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    int n90;                                // 0x90
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000142AD4DB0(void*);   // 0x0000000142AD4DB0
void* sub_00000001431F8C20(Object_1431F8C20*, long long, void*, void*);   // 0x00000001431F8C20
void* sub_00000001431F8D10(void*);   // 0x00000001431F8D10
void* sub_00000001431F8D40(void*);   // 0x00000001431F8D40

// 0x00000001431F8D70
void* sub_00000001431F8D70(Object_1431F8D70* pArg1)
{
    pArg1->n00 = 1;
    InlineString16(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000142AD4DB0(&nLocal2);
    float fLocal4 = 0.0f;
    sub_00000001431F8C20((Object_1431F8C20*)pLocal1, 3, &fLocal4, pLocal3);
    void* pLocal5 = &pArg1->n48;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000142AD4DB0(&nLocal6);
    float fLocal8 = 1.0f;
    sub_00000001431F8C20((Object_1431F8C20*)pLocal5, 3, &fLocal8, pLocal7);
    sub_00000001431F8D10(&pArg1->n60);
    sub_00000001431F8D40(&pArg1->n78);
    pArg1->n90 = 0;
    return pArg1;
}
