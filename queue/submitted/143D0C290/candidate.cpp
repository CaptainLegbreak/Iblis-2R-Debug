// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995D60;
struct Object_143C67840;
struct Object_143C67860;
struct Object_143C67880;
struct Object_143C678A0;
struct Object_143C678C0;
struct Object_143C678E0;
struct Object_143C67900;
struct Object_143C67A40;
struct Object_143D0C290;
struct Object_143D0C290_1;
struct Object_143D0C290_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x110];
    unsigned char n111;                     // 0x111
};
struct Object_143D0C290
{
    void* _unk0x00[3];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
bool sub_000000014162B6A0(void*);   // 0x000000014162B6A0
void* sub_0000000141692390(void*);   // 0x0000000141692390
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142959540(void*);   // 0x0000000142959540
float sub_00000001429599F0(void*);   // 0x00000001429599F0
float sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
void* sub_0000000143C67820(void*);   // 0x0000000143C67820
bool sub_0000000143C67840(Object_143C67840*);   // 0x0000000143C67840
int sub_0000000143C67860(Object_143C67860*);   // 0x0000000143C67860
int sub_0000000143C67880(Object_143C67880*);   // 0x0000000143C67880
bool sub_0000000143C678A0(Object_143C678A0*);   // 0x0000000143C678A0
int sub_0000000143C678C0(Object_143C678C0*);   // 0x0000000143C678C0
bool sub_0000000143C678E0(Object_143C678E0*);   // 0x0000000143C678E0
bool sub_0000000143C67900(Object_143C67900*);   // 0x0000000143C67900
bool sub_0000000143C67A40(Object_143C67A40*);   // 0x0000000143C67A40

// 0x0000000143D0C290
float sub_0000000143D0C290(Object_143D0C290_1* pArg1)
{
    Object_143D0C290 tLocal1;
    sub_0000000142995D60(24, (Object_142995D60*)sub_00000001403D46C0(&tLocal1, 0.9f, 0.7f, 0.7f, 1.0f));
    if (sub_0000000142959C00((char const*)"Social Game Services", 0))
    {
        sub_00000001429599F0(nullptr);
        sub_000000014294F280((void*)"Allow Invalid Game Joins", (bool*)(&pArg1->n111));
        if (sub_0000000142959540((void*)"Session Game Info"))
        {
            if (sub_000000014162B6A0(&pArg1->n00))
            {
                sub_000000014294E2D0((void*)"Name: %s", sub_000000014033DC20(sub_0000000143C677E0(sub_0000000141692390(&pArg1->n00))));
                sub_000000014294E2D0((void*)"Password: %s", sub_000000014033DC20(sub_0000000143C67800(sub_0000000141692390(&pArg1->n00))));
                sub_000000014294E2D0((void*)"Region: %s", sub_000000014033DC20(sub_0000000143C67820(sub_0000000141692390(&pArg1->n00))));
                if (sub_0000000143C67840((Object_143C67840*)sub_0000000141692390(&pArg1->n00)))
                {
                    int nLocal2 = sub_0000000143C67880((Object_143C67880*)sub_0000000141692390(&pArg1->n00));
                    int nLocal3 = sub_0000000143C67860((Object_143C67860*)sub_0000000141692390(&pArg1->n00));
                    sub_000000014294E2D0((void*)"Level Range: [%d] - [%d]", nLocal3, nLocal2);
                }
                sub_000000014294E2D0((void*)"Difficulty: %s", !sub_0000000143C678C0((Object_143C678C0*)sub_0000000141692390(&pArg1->n00)) ? (void*)"Normal" : sub_0000000143C678C0((Object_143C678C0*)sub_0000000141692390(&pArg1->n00)) == 1 ? (void*)"Nightmare" : sub_0000000143C678C0((Object_143C678C0*)sub_0000000141692390(&pArg1->n00)) == 2 ? (void*)"Hell" : (void*)"Invalid");
                sub_000000014294E2D0((void*)"Ladder: %s", sub_0000000143C678E0((Object_143C678E0*)sub_0000000141692390(&pArg1->n00)) ? (void*)"true" : (void*)"false");
                sub_000000014294E2D0((void*)"GameVersion: %s", sub_00000001405DB810(sub_0000000143C67A40((Object_143C67A40*)sub_0000000141692390(&pArg1->n00))));
                sub_000000014294E2D0((void*)"Hardcore: %s", sub_0000000143C67900((Object_143C67900*)sub_0000000141692390(&pArg1->n00)) ? (void*)"true" : (void*)"false");
                sub_000000014294E2D0((void*)"Publicize: %s", sub_0000000143C678A0((Object_143C678A0*)sub_0000000141692390(&pArg1->n00)) ? (void*)"true" : (void*)"false");
            }
            else
                sub_000000014294E2D0((void*)"No Game Info");
            sub_0000000142959A60();
        }
        sub_0000000142959A60();
    }
    return sub_0000000142995E00(1);
}
