// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431850E0;
struct Object_1431850E0_1;
struct Object_1431850E0_2;
struct Object_1431850E0_2
{
    void* _unk0x00[2];
};
struct Object_1431850E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1431850E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000142DA8CE0(void*, void*);   // 0x0000000142DA8CE0
void* sub_0000000142E63A80(void*, void*);   // 0x0000000142E63A80
void sub_0000000142E65110(void*, void*);   // 0x0000000142E65110
void* sub_0000000143183F70(void*, void*, void*);   // 0x0000000143183F70
void* sub_00000001431840A0(void*, void*, void*);   // 0x00000001431840A0
void* sub_00000001431852B0(void*);   // 0x00000001431852B0
void* sub_0000000143186100(void*, void*);   // 0x0000000143186100
void* sub_0000000143188320(void*, void*, void*, void*);   // 0x0000000143188320
void* sub_00000001431886B0(void*, void*, void*);   // 0x00000001431886B0
void* sub_0000000143188B00(void*, void*);   // 0x0000000143188B00

// 0x00000001431850E0
void* sub_00000001431850E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142DA8CE0(&nLocal2, sub_0000000142E63A80(pArg1, &nLocal1));
    Object_1431850E0* pLocal3 = (Object_1431850E0*)sub_0000000143188B00(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)528, pLocal3);
    void* pLocal5 = sub_00000001431852B0(pArg4);
    void* pLocal6 = sub_0000000140600B90(pArg3);
    sub_0000000143183F70(pLocal4, pLocal6, pLocal5);
    Object_1431850E0_1 tLocal7;
    sub_00000001431886B0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000143188320(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_00000001431840A0(pArg2, sub_0000000143186100(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000142E65110(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_1431850E0_2 tLocal11;
        sub_00000001431840A0(pArg2, sub_0000000143186100(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
