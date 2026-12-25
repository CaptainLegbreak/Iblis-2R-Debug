// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB1940;
struct Object_144AB1940_1;
struct Object_144AB1940_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144AB1940
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144AB0EE0(void*, void*);   // 0x0000000144AB0EE0
void* sub_0000000144AB0F00(void*, void*);   // 0x0000000144AB0F00
void* sub_0000000144AB0FB0(void*, void*, void*);   // 0x0000000144AB0FB0
void* sub_0000000144AB1770(void*);   // 0x0000000144AB1770
void* sub_0000000144AB2300(void*, void*);   // 0x0000000144AB2300
void* sub_0000000144AB3710(void*, void*);   // 0x0000000144AB3710
void* sub_0000000144AB4F30(void*, void*, void*, void*);   // 0x0000000144AB4F30
void* sub_0000000144AB5740(void*, void*, void*);   // 0x0000000144AB5740
void* sub_0000000144AB5F20(void*, void*);   // 0x0000000144AB5F20

// 0x0000000144AB1940
void* sub_0000000144AB1940(void* pArg1, void* pArg2, Object_144AB1940_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000144AB0EE0(&nLocal2, sub_0000000144AB3710(pArg1, &nLocal1));
    Object_144AB1940 tLocal3;
    sub_0000000144AB5740(pArg1, &tLocal3, &pArg3->n00);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000144AB5F20(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
        void* pLocal6 = sub_0000000144AB1770(pArg3);
        sub_0000000144AB0F00(pLocal5, pLocal6);
        sub_0000000144AB4F30(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000144AB0FB0(pArg2, sub_0000000144AB2300(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000144AB0FB0(pArg2, sub_0000000144AB2300(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
