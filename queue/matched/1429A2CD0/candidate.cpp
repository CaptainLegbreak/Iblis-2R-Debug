// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C2A30;
struct Object_1429D1560;
struct S;
struct Object_1429A2CD0;
struct Object_1429A2CD0_1;
struct Object_1429A2CD0_2;
struct Object_1429A2CD0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1E];
    void* p20;                          // 0x20
    char _unk0x28[0x80];
    Object_1429A2CD0_1* pA8;            // 0xA8
    char _unk0xB0[0x1978];
    int n1A28;                          // 0x1A28
    char _unk0x1A2C[0xC];
    unsigned char n1A38;                // 0x1A38
    char _unk0x1A39[0xF];
    unsigned char n1A48;                // 0x1A48
    char _unk0x1A49[0xF];
    unsigned char n1A58;                // 0x1A58
    char _unk0x1A59[0xF];
    unsigned char n1A68;                // 0x1A68
    char _unk0x1A69[0x17];
    void* p1A80;                        // 0x1A80
    void* p1A88;                        // 0x1A88
    void* p1A90;                        // 0x1A90
    void* p1A98;                        // 0x1A98
    char _unk0x1AA0[0x58];
    void* p1AF8;                        // 0x1AF8
    char _unk0x1B00[0x10];
    void* p1B10;                        // 0x1B10
    char _unk0x1B18[0x90];
    unsigned char n1BA8;                // 0x1BA8
    char _unk0x1BA9[0xF];
    unsigned char n1BB8;                // 0x1BB8
    char _unk0x1BB9[0xF];
    unsigned char n1BC8;                // 0x1BC8
    char _unk0x1BC9[0xF];
    unsigned char n1BD8;                // 0x1BD8
    char _unk0x1BD9[0xF];
    unsigned char n1BE8;                // 0x1BE8
    char _unk0x1BE9[0xF];
    void* p1BF8;                        // 0x1BF8
    char _unk0x1C00[0x1B0];
    unsigned char n1DB0;                // 0x1DB0
    char _unk0x1DB1[0x27];
    unsigned char n1DD8;                // 0x1DD8
    char _unk0x1DD9[0xDF];
    unsigned char n1EB8;                // 0x1EB8
    char _unk0x1EB9[0x18F];
    unsigned char n2048;                // 0x2048
    char _unk0x2049[0x27];
    unsigned char n2070;                // 0x2070
    char _unk0x2071[0xF];
    unsigned char n2080;                // 0x2080
    char _unk0x2081[0x17];
    unsigned char n2098;                // 0x2098
    char _unk0x2099[0xF47];
    unsigned char n2FE0;                // 0x2FE0
    char _unk0x2FE1[0xF];
    unsigned char n2FF0;                // 0x2FF0
    char _unk0x2FF1[0x1F];
    unsigned char n3010;                // 0x3010
    char _unk0x3011[0x17];
    unsigned char n3028;                // 0x3028
    char _unk0x3029[0xF];
    unsigned char n3038;                // 0x3038
    char _unk0x3039[0x17];
    void* p3050;                        // 0x3050
    unsigned char n3058;                // 0x3058
};
struct Object_1429A2CD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1429A2CD0_2
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298EB60(void*);   // 0x000000014298EB60
void sub_000000014299BEC0(void*);   // 0x000000014299BEC0
bool sub_000000014299FD70(void*);   // 0x000000014299FD70
void sub_00000001429BED70(void*);   // 0x00000001429BED70
void sub_00000001429BEDF0(void*);   // 0x00000001429BEDF0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void sub_00000001429C2A30(Object_1429C2A30*);   // 0x00000001429C2A30
void sub_00000001429C2D80(void*);   // 0x00000001429C2D80
void sub_00000001429C2DB0(void*);   // 0x00000001429C2DB0
void sub_00000001429C2E10(S*);   // 0x00000001429C2E10
void sub_00000001429C6650(void*);   // 0x00000001429C6650
void sub_00000001429C6680(void*);   // 0x00000001429C6680
void sub_00000001429C6800(void*);   // 0x00000001429C6800
void sub_00000001429C6920(void*);   // 0x00000001429C6920
void sub_00000001429C6980(void*);   // 0x00000001429C6980
void sub_00000001429C69E0(void*);   // 0x00000001429C69E0
void sub_00000001429C6AA0(void*);   // 0x00000001429C6AA0
void sub_00000001429C6B00(void*);   // 0x00000001429C6B00
void sub_00000001429C6B60(void*);   // 0x00000001429C6B60
void sub_00000001429C6BC0(void*);   // 0x00000001429C6BC0
void sub_00000001429C6C80(void*);   // 0x00000001429C6C80
float sub_00000001429C6D40(void*);   // 0x00000001429C6D40
void sub_00000001429D1560(Object_1429D1560*);   // 0x00000001429D1560
extern "C" void* __acrt_iob_func(unsigned int);

// 0x00000001429A2CD0
void sub_00000001429A2CD0(void* pArg1)
{
    Object_1429A2CD0* pLocal1 = (Object_1429A2CD0*)pArg1;
    if (pLocal1->pA8 && pLocal1->n01)
    {
        pLocal1->pA8->n00 = 0;
        sub_00000001429BED70(pLocal1->pA8);
    }
    pLocal1->pA8 = 0;
    if (!pLocal1->n00)
    {
        return;
    }
    if (pLocal1->n3010 && pLocal1->p20)
    {
        void* pLocal2 = GImGui_00000001434F0E50;
        sub_000000014298EB60(pArg1);
        sub_000000014299BEC0(pLocal1->p20);
        sub_000000014298EB60(pLocal2);
    }
    int nLocal3 = 0;
    for (; nLocal3 < pLocal1->n1A28; ++nLocal3)
    {
        void* pLocal4 = &pLocal1->n1A28;
        sub_00000001429BEDF0(((Object_1429A2CD0_2*)sub_00000001429C2380(pLocal4, nLocal3))->p00);
    }
    sub_00000001429C6980(&pLocal1->n1A28);
    sub_00000001429C6980(&pLocal1->n1A38);
    sub_00000001429C6980(&pLocal1->n1A48);
    pLocal1->p1A80 = 0;
    sub_00000001429C6980(&pLocal1->n1A58);
    sub_00000001429C2D80(&pLocal1->n1A68);
    pLocal1->p1BF8 = 0;
    pLocal1->p1A90 = 0;
    pLocal1->p1A88 = 0;
    pLocal1->p1B10 = 0;
    pLocal1->p1AF8 = 0;
    pLocal1->p1A98 = 0;
    sub_00000001429C69E0(&pLocal1->n1BA8);
    sub_00000001429C6C80(&pLocal1->n1BB8);
    sub_00000001429C6920(&pLocal1->n1BC8);
    sub_00000001429C6AA0(&pLocal1->n1BD8);
    sub_00000001429C6AA0(&pLocal1->n1BE8);
    sub_00000001429C2DB0(&pLocal1->n1DB0);
    sub_00000001429D1560((Object_1429D1560*)(&pLocal1->n1DD8));
    sub_00000001429D1560((Object_1429D1560*)(&pLocal1->n1EB8));
    sub_00000001429C2A30((Object_1429C2A30*)(&pLocal1->n2048));
    sub_00000001429C6B00(&pLocal1->n2070);
    sub_00000001429C6BC0(&pLocal1->n2080);
    sub_00000001429C6680(&pLocal1->n2FE0);
    sub_00000001429C6800(&pLocal1->n2FF0);
    sub_00000001429C2E10((S*)(&pLocal1->n2098));
    sub_00000001429C6650(&pLocal1->n3038);
    sub_00000001429C6B60(&pLocal1->n3028);
    if (pLocal1->p3050)
    {
        if (pLocal1->p3050 != __acrt_iob_func(1))
        {
            sub_000000014299FD70(pLocal1->p3050);
        }
        pLocal1->p3050 = 0;
    }
    sub_00000001429C6D40(&pLocal1->n3058);
    pLocal1->n00 = 0;
}
