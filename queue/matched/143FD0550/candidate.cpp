// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD0550;
struct Object_143FD0550_1;
struct Object_143FD0550_2;
struct Object_143FD0550_2
{
    void* _unk0x00[2];
};
struct Object_143FD0550_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143FD0550
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472BF0(void*);   // 0x0000000140472BF0
void* sub_0000000143F2FBE0(void*, void*);   // 0x0000000143F2FBE0
void* sub_0000000143F32B10(void*, void*);   // 0x0000000143F32B10
void sub_0000000143F331C0(void*, void*);   // 0x0000000143F331C0
void* sub_0000000143FB83E0(void*, void*);   // 0x0000000143FB83E0
void* sub_0000000143FBC340(void*, void*);   // 0x0000000143FBC340
void* sub_0000000143FCDE50(void*, void*, void*);   // 0x0000000143FCDE50
void* sub_0000000143FCDF20(void*, void*, void*);   // 0x0000000143FCDF20
void* sub_0000000143FD07D0(void*);   // 0x0000000143FD07D0
void* sub_0000000143FD2D60(void*, void*, void*, void*);   // 0x0000000143FD2D60
void* sub_0000000143FD30F0(void*, void*, void*);   // 0x0000000143FD30F0

// 0x0000000143FD0550
void* sub_0000000143FD0550(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143F2FBE0(&nLocal2, sub_0000000143F32B10(pArg1, &nLocal1));
    Object_143FD0550* pLocal3 = (Object_143FD0550*)sub_0000000143FBC340(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)144, pLocal3);
    void* pLocal5 = sub_0000000143FD07D0(pArg4);
    void* pLocal6 = sub_0000000140472BF0(pArg3);
    sub_0000000143FCDF20(pLocal4, pLocal6, pLocal5);
    Object_143FD0550_1 tLocal7;
    sub_0000000143FD30F0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000143FD2D60(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000143FCDE50(pArg2, sub_0000000143FB83E0(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000143F331C0(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_143FD0550_2 tLocal11;
        sub_0000000143FCDE50(pArg2, sub_0000000143FB83E0(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
