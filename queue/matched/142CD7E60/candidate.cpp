// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C79140;
struct Object_142CD7E60;
struct Object_142CD7E60_1;
struct Object_142CD7E60_1
{
    char _unk0x00[0x14];
};
struct Object_142CD7E60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_0000000142C674A0(void*, void*, unsigned char);   // 0x0000000142C674A0
void* sub_0000000142C79140(Object_142C79140*, Object_142C79140*, void*);   // 0x0000000142C79140
void* sub_0000000142C7CC30(void*, void*);   // 0x0000000142C7CC30
void* sub_0000000142CE4510(void*);   // 0x0000000142CE4510
void* sub_0000000142CEF4A0(void*);   // 0x0000000142CEF4A0
void sub_0000000142CFAA90(void*, void*);   // 0x0000000142CFAA90

// 0x0000000142CD7E60
void sub_0000000142CD7E60(Object_142CD7E60* pArg1)
{
    unsigned char nLocal1 = pArg1->n18;
    unsigned char nLocal2 = nLocal1;
    void* pLocal3 = sub_0000000142CEF4A0(&pArg1->n00);
    void* pLocal4 = sub_0000000142CE4510(&pArg1->n00);
    sub_0000000142C674A0(pLocal4, pLocal3, nLocal2);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000142C7CC30(&pLocal5, pArg1);
    void* pLocal7 = pLocal6;
    Object_142C79140* pLocal8 = (Object_142C79140*)sub_0000000142CEF4A0(&pArg1->n00);
    Object_142C79140* pLocal9 = (Object_142C79140*)sub_0000000142CE4510(&pArg1->n00);
    Object_142CD7E60_1* pLocal10 = (Object_142CD7E60_1*)sub_0000000142C79140(pLocal9, pLocal8, pLocal7);
    Object_142CD7E60* pLocal11 = pArg1;
    sub_0000000142CFAA90(pLocal11, (void*)(pLocal10 - (Object_142CD7E60_1*)sub_0000000142CE4510(&pArg1->n00)));
}
