// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_145054830;
struct Object_1450561C0;
struct Object_1450561C0_1;
struct Object_1450561C0_10;
struct Object_1450561C0_11;
struct Object_1450561C0_12;
struct Object_1450561C0_2;
struct Object_1450561C0_3;
struct Object_1450561C0_4;
struct Object_1450561C0_5;
struct Object_1450561C0_6;
struct Object_1450561C0_7;
struct Object_1450561C0_8;
struct Object_1450561C0_9;
struct Object_1450F1110;
struct Object_1450561C0_12
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1450561C0_11
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_1450561C0_10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1450561C0_9
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_1450561C0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1450561C0_7
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_1450561C0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1450561C0_5
{
    void* _unk0x00[4];
};
struct Object_1450561C0_4
{
    void* _unk0x00[3];
};
struct Object_1450561C0_3
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_1450561C0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};
struct Object_1450561C0_1
{
    char _unk0x00[0x98];
};
struct Object_1450561C0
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

extern char g_0000000149388D23[];   // 0x0000000149388D23
extern char g_0000000149CEA118[];   // 0x0000000149CEA118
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
void* sub_000000014506F5F0(void*, void*);   // 0x000000014506F5F0
void sub_0000000145089A30(void*, void*, void*);   // 0x0000000145089A30
bool sub_00000001450D7440(void*, void*);   // 0x00000001450D7440
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001450D8650(void*);   // 0x00000001450D8650
void sub_00000001450F1110(Object_1450F1110*, void*, unsigned char, unsigned char);   // 0x00000001450F1110
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_0000000145122380(void*, void*, void*);   // 0x0000000145122380

// 0x00000001450561C0
void sub_00000001450561C0(Object_1450561C0_3* pArg1, Object_1450561C0_2* pArg2, long long nArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Set", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000145089A30(pLocal1, &tLocal2, g_0000000149CEA118);
    FreeBuffer(tLocal2);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < nArg3; ++nLocal4)
    {
        Object_1450561C0 tLocal5;
        Object_1450561C0* pLocal6 = &tLocal5;
        Object_1450561C0_1 tLocal7;
        sub_000000014504E6B0(&tLocal7, sub_0000000145007520(pLocal6, pArg4));
        sub_000000014504FD80(&tLocal7, &pArg2[nLocal4]);
        sub_000000014504E780(&tLocal7);
        sub_000000014504FD80(&tLocal7, &pArg2[nLocal4].n28);
        sub_000000014504E780(&tLocal7);
        void* pLocal8 = &pArg1->n80;
        Object_1450561C0_4 tLocal9;
        sub_0000000145122380(pLocal8, &tLocal9, &pArg2[nLocal4]);
        void* pLocal10 = &pArg1->n80;
        Object_1450561C0_5 tLocal11;
        if (sub_00000001450D7440(&tLocal9, sub_00000001451215B0(pLocal10, &tLocal11)) || !sub_0000000145054830((Object_145054830*)sub_00000001450D8630(&((Object_1450561C0_6*)sub_00000001450D8650(&tLocal9))->n28)))
        {
            sub_000000014506F5F0(&tLocal7, (void*)"*** Invalid var ***");
            sub_000000014504E780(&tLocal7);
            sub_000000014506F570(&tLocal7, g_0000000149388D23);
            sub_000000014504E780(&tLocal7);
        }
        else
        {
            Object_140A26150 tLocal12;
            sub_0000000140A18E40(&tLocal12, 16, 1);
            Object_140A26150 tLocal13;
            sub_0000000140A18E40(&tLocal13, 16, 1);
            Object_1450F1110* pLocal14 = (Object_1450F1110*)(&((Object_1450561C0_7*)sub_00000001450D8630(&((Object_1450561C0_8*)sub_00000001450D8650(&tLocal9))->n28))->n128);
            sub_00000001450F1110(pLocal14, &tLocal12, 0, 0);
            void* pLocal15 = &((Object_1450561C0_9*)sub_00000001450D8630(&((Object_1450561C0_10*)sub_00000001450D8650(&tLocal9))->n28))->n150;
            sub_0000000141A0A280(pLocal15, &pArg2[nLocal4].n28);
            Object_1450F1110* pLocal16 = (Object_1450F1110*)(&((Object_1450561C0_11*)sub_00000001450D8630(&((Object_1450561C0_12*)sub_00000001450D8650(&tLocal9))->n28))->n128);
            sub_00000001450F1110(pLocal16, &tLocal13, 0, 0);
            Buffer tLocal17;
            sub_000000014504FD80(&tLocal7, sub_0000000140A26150(&tLocal12, &tLocal17));
            FreeBuffer(tLocal17);
            sub_000000014504E780(&tLocal7);
            Buffer tLocal18;
            sub_000000014504FD80(&tLocal7, sub_0000000140A26150(&tLocal13, &tLocal18));
            FreeBuffer(tLocal18);
            sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal13));
            sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal12));
        }
        sub_000000014504E720(&tLocal7);
    }
    sub_00000001450110F0(pArg4);
}
