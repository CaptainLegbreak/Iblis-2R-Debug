// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144023910;
struct Object_144023910_1;
struct Object_144023910_2;
struct Object_144023910_2
{
    void* _unk0x00[2];
};
struct Object_144023910_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_144023910
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144022680(void*, void*, void*);   // 0x0000000144022680
void* sub_00000001440227C0(void*, void*);   // 0x00000001440227C0
void* sub_0000000144022A70(void*, void*, void*);   // 0x0000000144022A70
void* sub_0000000144023AD0(void*);   // 0x0000000144023AD0
void* sub_0000000144023AE0(void*);   // 0x0000000144023AE0
void* sub_0000000144024220(void*, void*);   // 0x0000000144024220
void* sub_00000001440254D0(void*, void*);   // 0x00000001440254D0
void sub_0000000144025500(void*, void*);   // 0x0000000144025500
void* sub_0000000144025650(void*, void*, void*, void*);   // 0x0000000144025650
void* sub_00000001440259E0(void*, void*, void*);   // 0x00000001440259E0
void* sub_0000000144025E30(void*, void*);   // 0x0000000144025E30

// 0x0000000144023910
void* sub_0000000144023910(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001440227C0(&nLocal2, sub_00000001440254D0(pArg1, &nLocal1));
    Object_144023910* pLocal3 = (Object_144023910*)sub_0000000144025E30(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)368, pLocal3);
    void* pLocal5 = sub_0000000144023AD0(pArg4);
    void* pLocal6 = sub_0000000144023AE0(pArg3);
    sub_0000000144022680(pLocal4, pLocal6, pLocal5);
    Object_144023910_1 tLocal7;
    sub_00000001440259E0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000144025650(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000144022A70(pArg2, sub_0000000144024220(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000144025500(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_144023910_2 tLocal11;
        sub_0000000144022A70(pArg2, sub_0000000144024220(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
