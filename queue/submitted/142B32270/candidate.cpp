// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B32270;
struct Object_142B32270_1;
struct Object_142B32270_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142B32270
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B22EA0(void*, void*);   // 0x0000000142B22EA0
void* sub_0000000142B22EC0(void*, void*);   // 0x0000000142B22EC0
bool sub_0000000142B24AA0(void*, void*);   // 0x0000000142B24AA0
void* sub_0000000142B3C930(void*, void*);   // 0x0000000142B3C930
void* sub_0000000142B40B50(void*);   // 0x0000000142B40B50
void* sub_0000000142B417D0(void*);   // 0x0000000142B417D0
void* sub_0000000142B46AC0(void*, void*);   // 0x0000000142B46AC0
void* sub_0000000142B4C9B0(void*, void*, void*, void*);   // 0x0000000142B4C9B0
void* sub_0000000142B4D5E0(void*, void*, void*, void*);   // 0x0000000142B4D5E0
void* sub_0000000142B55730(void*, void*);   // 0x0000000142B55730
void* sub_0000000142B589F0(void*);   // 0x0000000142B589F0

// 0x0000000142B32270
void sub_0000000142B32270(Object_142B32270* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142B22EA0(&nLocal2, sub_0000000142B46AC0(pArg1, &nLocal1));
    for (; sub_0000000142B24AA0(&pArg2, &pArg3); sub_0000000142B417D0(&pArg2))
    {
        void* pLocal3 = sub_0000000142B55730(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)224, pLocal3);
        void* pLocal5 = sub_0000000142B40B50(&pArg2);
        sub_0000000142B22EC0(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000142B3C930(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_0000000142B589F0(pLocal3);
        void* pLocal8 = pLocal6;
        Object_142B32270_1 tLocal9;
        sub_0000000142B4D5E0(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000142B4C9B0(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
