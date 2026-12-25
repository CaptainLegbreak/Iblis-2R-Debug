// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143EC7DC0)(void*, void*, int, void*);
struct Object_141A187A0;
struct Object_141A189F0;
struct Object_143EC7DC0;
struct Object_143EC7DC0_1;
struct Object_143EC7DC0_2;
struct Object_143EC7DC0_3;
struct Object_143EC7DC0_4;
struct Object_143EC7DC0_5;
struct Object_143EC7DC0_6;
struct Object_143EC7DC0_6
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143EC7DC0_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143EC7DC0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143EC7DC0_3
{
    char _unk0x00[0x38];
    bool b38;                               // 0x38
};
struct Object_143EC7DC0_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143EC7DC0_1
{
    void* _unk0x00[2];
};
struct Object_143EC7DC0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
bool sub_0000000141A187A0(Object_141A187A0*);   // 0x0000000141A187A0
int sub_0000000141A188A0(void*);   // 0x0000000141A188A0
void* sub_0000000141A188F0(void*);   // 0x0000000141A188F0
void* sub_0000000141A18910(void*);   // 0x0000000141A18910
void* sub_0000000141A18930(void*);   // 0x0000000141A18930
int sub_0000000141A18950(void*, void*, void*);   // 0x0000000141A18950
void* sub_0000000141A189F0(Object_141A189F0*, int);   // 0x0000000141A189F0
void sub_0000000143EC7D00(void*);   // 0x0000000143EC7D00
void* sub_0000000143ECA270(void*);   // 0x0000000143ECA270
void sub_0000000143ECAC00(void*);   // 0x0000000143ECAC00
void* sub_0000000143ECAFA0(void*);   // 0x0000000143ECAFA0
void* sub_0000000143ECC2B0(void*, void*);   // 0x0000000143ECC2B0

// 0x0000000143EC7DC0
bool sub_0000000143EC7DC0(Object_143EC7DC0* pArg1, Fn_143EC7DC0** pArg2, Object_141A187A0* pArg3, void* pArg4)
{
    if (sub_0000000141A187A0(pArg3))
        sub_0000000143EC7D00(pArg1);
    for (int nLocal1 = 0; nLocal1 < sub_0000000141A188A0(pArg3); ++nLocal1)
    {
        Object_143EC7DC0_1 tLocal2;
        sub_0000000143ECA270(&tLocal2);
        ((Object_143EC7DC0_2*)sub_0000000143ECAFA0(&tLocal2))->p30 = pArg4;
        bool bLocal3 = sub_0000000141A187A0(pArg3);
        ((Object_143EC7DC0_3*)sub_0000000143ECAFA0(&tLocal2))->b38 = bLocal3;
        Object_143EC7DC0_4* pLocal4 = (Object_143EC7DC0_4*)sub_0000000141A189F0((Object_141A189F0*)pArg3, nLocal1);
        void* pLocal5 = sub_0000000143ECAFA0(&tLocal2);
        void* pLocal6 = (void*)(long long)pLocal4->n08;
        sub_0000000140486560(pLocal5, pLocal6);
        long long nLocal7 = (long long)sub_0000000141A18930(pArg3);
        void* pLocal8;
        if (nLocal7 > 0 && (pLocal8 = sub_0000000141A188F0(pArg3)) == (void*)1)
        {
            void* pLocal9 = &((Object_143EC7DC0_5*)sub_0000000143ECAFA0(&tLocal2))->n18;
            sub_0000000140486560(pLocal9, (void*)nLocal7);
            Fn_143EC7DC0 pLocal10 = **pArg2;
            void* pLocal11 = sub_0000000140486430(&((Object_143EC7DC0_6*)sub_0000000143ECAFA0(&tLocal2))->n18);
            void* pLocal12 = sub_0000000141A18910(pArg3);
            pLocal10(pArg2, pLocal12, (int)nLocal7, pLocal11);
        }
        if (sub_0000000141A18950(pLocal4, pArg2, sub_0000000140486430(sub_0000000143ECAFA0(&tLocal2))))
        {
            bool bLocal13 = false;
            sub_0000000143ECAC00(&tLocal2);
            return bLocal13;
        }
        void* pLocal14 = &pArg1->n18;
        sub_0000000143ECC2B0(pLocal14, &tLocal2);
        sub_0000000143ECAC00(&tLocal2);
    }
    return true;
}
