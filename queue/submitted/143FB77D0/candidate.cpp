// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB77D0;
struct Object_143FB77D0_1;
struct Object_143FB77D0_2;
struct Object_143FB77D0_2
{
    void* _unk0x00[2];
};
struct Object_143FB77D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143FB77D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472BF0(void*);   // 0x0000000140472BF0
void* sub_0000000143F2FC00(void*, void*);   // 0x0000000143F2FC00
void* sub_0000000143F32B40(void*, void*);   // 0x0000000143F32B40
void sub_0000000143F33240(void*, void*);   // 0x0000000143F33240
void* sub_0000000143FB61B0(void*, void*, void*);   // 0x0000000143FB61B0
void* sub_0000000143FB6480(void*, void*, void*);   // 0x0000000143FB6480
void* sub_0000000143FB7A10(void*);   // 0x0000000143FB7A10
void* sub_0000000143FB8410(void*, void*);   // 0x0000000143FB8410
void* sub_0000000143FBB870(void*, void*, void*, void*);   // 0x0000000143FBB870
void* sub_0000000143FBBC00(void*, void*, void*);   // 0x0000000143FBBC00
void* sub_0000000143FBC3A0(void*, void*);   // 0x0000000143FBC3A0

// 0x0000000143FB77D0
void* sub_0000000143FB77D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143F2FC00(&nLocal2, sub_0000000143F32B40(pArg1, &nLocal1));
    Object_143FB77D0* pLocal3 = (Object_143FB77D0*)sub_0000000143FBC3A0(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)152, pLocal3);
    void* pLocal5 = sub_0000000143FB7A10(pArg4);
    void* pLocal6 = sub_0000000140472BF0(pArg3);
    sub_0000000143FB6480(pLocal4, pLocal6, pLocal5);
    Object_143FB77D0_1 tLocal7;
    sub_0000000143FBBC00(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000143FBB870(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000143FB61B0(pArg2, sub_0000000143FB8410(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000143F33240(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_143FB77D0_2 tLocal11;
        sub_0000000143FB61B0(pArg2, sub_0000000143FB8410(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
