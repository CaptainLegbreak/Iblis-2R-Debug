// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB17E0;
struct Object_144AB17E0_1;
struct Object_144AB17E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144AB17E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144AB0E70(void*, void*);   // 0x0000000144AB0E70
void* sub_0000000144AB0E90(void*, void*);   // 0x0000000144AB0E90
void* sub_0000000144AB0F50(void*, void*, void*);   // 0x0000000144AB0F50
void* sub_0000000144AB1760(void*);   // 0x0000000144AB1760
void* sub_0000000144AB22D0(void*, void*);   // 0x0000000144AB22D0
void* sub_0000000144AB36E0(void*, void*);   // 0x0000000144AB36E0
void* sub_0000000144AB4DD0(void*, void*, void*, void*);   // 0x0000000144AB4DD0
void* sub_0000000144AB54F0(void*, void*, void*);   // 0x0000000144AB54F0
void* sub_0000000144AB5EC0(void*, void*);   // 0x0000000144AB5EC0

// 0x0000000144AB17E0
void* sub_0000000144AB17E0(void* pArg1, void* pArg2, Object_144AB17E0_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000144AB0E70(&nLocal2, sub_0000000144AB36E0(pArg1, &nLocal1));
    Object_144AB17E0 tLocal3;
    sub_0000000144AB54F0(pArg1, &tLocal3, &pArg3->n00);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000144AB5EC0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)256, pLocal4);
        void* pLocal6 = sub_0000000144AB1760(pArg3);
        sub_0000000144AB0E90(pLocal5, pLocal6);
        sub_0000000144AB4DD0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000144AB0F50(pArg2, sub_0000000144AB22D0(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000144AB0F50(pArg2, sub_0000000144AB22D0(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
