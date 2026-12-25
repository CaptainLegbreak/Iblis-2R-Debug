// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B33970;
struct Object_142B33970_1;
struct Object_142B33970_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142B33970
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B22EA0(void*, void*);   // 0x0000000142B22EA0
void* sub_0000000142B22EC0(void*, void*);   // 0x0000000142B22EC0
bool sub_0000000142B24AA0(void*, void*);   // 0x0000000142B24AA0
void* sub_0000000142B37A80(void*);   // 0x0000000142B37A80
void* sub_0000000142B3C930(void*, void*);   // 0x0000000142B3C930
void* sub_0000000142B40B50(void*);   // 0x0000000142B40B50
void* sub_0000000142B417D0(void*);   // 0x0000000142B417D0
void* sub_0000000142B46AC0(void*, void*);   // 0x0000000142B46AC0
void* sub_0000000142B4C9B0(void*, void*, void*, void*);   // 0x0000000142B4C9B0
void* sub_0000000142B50C80(void*, void*, void*, void*);   // 0x0000000142B50C80
void* sub_0000000142B55730(void*, void*);   // 0x0000000142B55730

// 0x0000000142B33970
void sub_0000000142B33970(Object_142B33970* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142B22EA0(&nLocal2, sub_0000000142B46AC0(pArg1, &nLocal1));
    for (; sub_0000000142B24AA0(&pArg2, &pArg3); sub_0000000142B417D0(&pArg2))
    {
        void* pLocal3;
        sub_0000000142B3C930(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000142B37A80(sub_0000000142B40B50(&pArg2));
        void* pLocal5 = pLocal3;
        Object_142B33970_1 tLocal6;
        sub_0000000142B50C80(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000142B55730(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)224, pLocal7);
            void* pLocal9 = sub_0000000142B40B50(&pArg2);
            sub_0000000142B22EC0(pLocal8, pLocal9);
            sub_0000000142B4C9B0(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
