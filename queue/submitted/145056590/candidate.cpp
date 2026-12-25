// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_145054830;
struct Object_145056590;
struct Object_145056590_1;
struct Object_145056590_10;
struct Object_145056590_11;
struct Object_145056590_12;
struct Object_145056590_2;
struct Object_145056590_3;
struct Object_145056590_4;
struct Object_145056590_5;
struct Object_145056590_6;
struct Object_145056590_7;
struct Object_145056590_8;
struct Object_145056590_9;
struct Object_1450F1110;
struct Object_145056590_12
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_145056590_11
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_145056590_10
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_145056590_9
{
    char _unk0x00[0x98];
};
struct Object_145056590_8
{
    void* _unk0x00[2];
};
struct Object_145056590_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_145056590_6
{
    void* _unk0x00[3];
};
struct Object_145056590_5
{
    void* _unk0x00[3];
};
struct Object_145056590_4
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_145056590_3
{
    char _unk0x00[0x98];
};
struct Object_145056590_2
{
    void* _unk0x00[2];
};
struct Object_145056590_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};
struct Object_145056590
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140A26150
{
    char _unk0x00[0x90];
};

extern char g_0000000149388D36[];   // 0x0000000149388D36
extern char g_0000000149388D37[];   // 0x0000000149388D37
extern char g_0000000149388D46[];   // 0x0000000149388D46
extern char g_0000000149CEA140[];   // 0x0000000149CEA140
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, void*);   // 0x000000014504E6B0
// iblis: differs its verified types are not declared in this unit
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
bool sub_0000000145054830(Object_145054830*);   // 0x0000000145054830
void* sub_000000014506F570(void*, void*);   // 0x000000014506F570
void* sub_000000014506F630(void*, void*);   // 0x000000014506F630
void sub_0000000145089A90(void*, void*, void*);   // 0x0000000145089A90
bool sub_00000001450D7490(void*, void*);   // 0x00000001450D7490
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001450D86D0(void*);   // 0x00000001450D86D0
void* sub_00000001450E04A0(void*);   // 0x00000001450E04A0
void sub_00000001450F1110(Object_1450F1110*, void*, unsigned char, unsigned char);   // 0x00000001450F1110
bool sub_0000000145106F00(void*, void*, int);   // 0x0000000145106F00
int sub_0000000145109D50(void*, void*, int, int, void*, void*);   // 0x0000000145109D50
void* sub_000000014511F7B0(void*, void*);   // 0x000000014511F7B0
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_00000001452F6140(void*);   // 0x00000001452F6140
void sub_00000001452F6170(void*);   // 0x00000001452F6170

// 0x0000000145056590
void sub_0000000145056590(Object_145056590_4* pArg1, Object_145056590_1* pArg2, long long nArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Set", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000145089A90(pLocal1, &tLocal2, g_0000000149CEA140);
    FreeBuffer(tLocal2);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < nArg3; ++nLocal4)
    {
        Object_145056590 tLocal5;
        sub_00000001452F6140(&tLocal5);
        if (!sub_0000000145106F00(&tLocal5, &pArg2[nLocal4], 0x1000))
        {
            Object_145056590_2 tLocal6;
            Object_145056590_2* pLocal7 = &tLocal6;
            Object_145056590_3 tLocal8;
            sub_000000014504E6B0(&tLocal8, sub_0000000145007520(pLocal7, pArg4));
            sub_000000014504FD80(&tLocal8, &pArg2[nLocal4]);
            sub_000000014504E780(&tLocal8);
            sub_000000014506F630(&tLocal8, (void*)"*** Invalid Regex ***");
            sub_000000014504E780(&tLocal8);
            sub_000000014506F570(&tLocal8, g_0000000149388D36);
            sub_000000014504E780(&tLocal8);
            sub_000000014506F570(&tLocal8, g_0000000149388D37);
            sub_000000014504E780(&tLocal8);
            sub_000000014506F570(&tLocal8, g_0000000149388D46);
            sub_000000014504E780(&tLocal8);
            sub_000000014504E720(&tLocal8);
            sub_00000001452F6170(&tLocal5);
            continue;
            sub_000000014504E720(&tLocal8);
        }
        void* pLocal9 = &pArg1->n80;
        Object_145056590_5 tLocal10;
        sub_000000014511F7B0(pLocal9, &tLocal10);
        Object_145056590_6 tLocal11;
        sub_00000001451215B0(pLocal9, &tLocal11);
        for (; sub_00000001450D7490(&tLocal10, &tLocal11); sub_00000001450E04A0(&tLocal10))
        {
            Object_145056590_7* pLocal12 = (Object_145056590_7*)sub_00000001450D86D0(&tLocal10);
            if (!sub_0000000145054830((Object_145054830*)sub_00000001450D8630(&pLocal12->n28)))
                continue;
            if (sub_0000000145109D50(&tLocal5, &pLocal12->n00, 0, 0, nullptr, nullptr) < 0)
                continue;
            Object_145056590_8 tLocal13;
            Object_145056590_8* pLocal14 = &tLocal13;
            Object_145056590_9 tLocal15;
            sub_000000014504E6B0(&tLocal15, sub_0000000145007520(pLocal14, pArg4));
            sub_000000014504FD80(&tLocal15, &pArg2[nLocal4]);
            sub_000000014504E780(&tLocal15);
            sub_000000014504FD80(&tLocal15, &pLocal12->n00);
            sub_000000014504E780(&tLocal15);
            sub_000000014504FD80(&tLocal15, &pArg2[nLocal4].n28);
            sub_000000014504E780(&tLocal15);
            Object_140A26150 tLocal16;
            sub_0000000140A18E40(&tLocal16, 16, 1);
            Object_140A26150 tLocal17;
            sub_0000000140A18E40(&tLocal17, 16, 1);
            Object_1450F1110* pLocal18 = (Object_1450F1110*)(&((Object_145056590_10*)sub_00000001450D8630(&pLocal12->n28))->n128);
            sub_00000001450F1110(pLocal18, &tLocal16, 0, 0);
            void* pLocal19 = &((Object_145056590_11*)sub_00000001450D8630(&pLocal12->n28))->n150;
            sub_0000000141A0A280(pLocal19, &pArg2[nLocal4].n28);
            Object_1450F1110* pLocal20 = (Object_1450F1110*)(&((Object_145056590_12*)sub_00000001450D8630(&pLocal12->n28))->n128);
            sub_00000001450F1110(pLocal20, &tLocal17, 0, 0);
            Buffer tLocal21;
            sub_000000014504FD80(&tLocal15, sub_0000000140A26150(&tLocal16, &tLocal21));
            FreeBuffer(tLocal21);
            sub_000000014504E780(&tLocal15);
            Buffer tLocal22;
            sub_000000014504FD80(&tLocal15, sub_0000000140A26150(&tLocal17, &tLocal22));
            FreeBuffer(tLocal22);
            sub_000000014504E780(&tLocal15);
            sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal17));
            sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal16));
            sub_000000014504E720(&tLocal15);
        }
        sub_00000001452F6170(&tLocal5);
    }
    sub_00000001450110F0(pArg4);
}
