// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143FCCB90)(void*, void*);
struct Object_143FCCB90;
struct Object_143FCCB90_1;
struct Object_143FCCB90_2;
struct Object_143FCCB90_3;
struct Object_143FCCB90_4;
struct Object_143FCCB90_4
{
    void* _unk0x00[5];
};
struct Object_143FCCB90_3
{
    char _unk0x00[0x78];
    Fn_143FCCB90 p78;                       // 0x78
};
struct Object_143FCCB90_2
{
    char _unk0x00[0x8];
    Object_143FCCB90_3* p08;                // 0x08
};
struct Object_143FCCB90_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143FCCB90
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000143F25430(void*);   // 0x0000000143F25430
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
void* sub_0000000143FB9200(void*);   // 0x0000000143FB9200
void* sub_0000000143FB92B0(void*);   // 0x0000000143FB92B0
void* sub_0000000143FBC4F0(void*, void*);   // 0x0000000143FBC4F0
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
void* sub_0000000143FCDC80(void*, unsigned char);   // 0x0000000143FCDC80

// 0x0000000143FCCB90
void sub_0000000143FCCB90(Object_143FCCB90* pArg1)
{
    if (sub_0000000143F25430(pArg1))
    {
        Object_143FCCB90_1 tLocal1 = {};
        void* pLocal2 = &pArg1->n48;
        void* pLocal3;
        sub_0000000143FBC4F0(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000143FBC870(pLocal2, &pLocal4);
        for (; sub_0000000143FB90A0(&pLocal3, &pLocal4); sub_0000000143FB92B0(&pLocal3))
        {
            Object_143FCCB90_2* pLocal5 = (Object_143FCCB90_2*)sub_0000000143FB9200(&pLocal3);
            if (sub_0000000143F25430(&pLocal5->p08))
            {
                void* pLocal6 = &pLocal5->p08;
                Fn_143FCCB90 pLocal7 = pLocal5->p08->p78;
                Object_143FCCB90_4 tLocal8;
                Object_143FCCB90_4* pLocal9 = &tLocal8;
                void* pLocal10 = sub_0000000143FCDC80(pLocal9, tLocal1.n00);
                pLocal7(pLocal6, pLocal10);
            }
        }
    }
}
