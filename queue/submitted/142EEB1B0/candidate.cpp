// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995D60;
struct Object_142EEB1B0;
struct Object_142EEB1B0_1;
struct Object_142EED1E0;
struct Object_142EEDDF0;
struct Object_142EEB1B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_142EEB1B0
{
    void* _unk0x00[3];
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_0000000142EED1E0(Object_142EED1E0*);   // 0x0000000142EED1E0
bool sub_0000000142EEDDF0(Object_142EEDDF0*);   // 0x0000000142EEDDF0
void* sub_0000000143776590(void*, char);   // 0x0000000143776590

// 0x0000000142EEB1B0
float sub_0000000142EEB1B0(void* pArg1, Object_142EEDDF0* pArg2, void* pArg3)
{
    if (sub_0000000142EEDDF0(pArg2))
    {
        Object_142EEB1B0 tLocal1;
        sub_00000001403D46C0(&tLocal1, 1.0f, 0.0f, 0.0f, 1.0f);
        sub_0000000142995D60(0, (Object_142995D60*)(&tLocal1));
    }
    else
        sub_0000000142995D60(0, (Object_142995D60*)sub_0000000142996170(0));
    Object_142EEB1B0_1* pLocal2 = (Object_142EEB1B0_1*)sub_0000000143776590(sub_0000000142EED1E0((Object_142EED1E0*)pArg2), 92);
    sub_000000014294E2D0((void*)"%s", &pLocal2->n01);
    if (sub_0000000142999650(0))
        sub_0000000142997730((void*)"%s", sub_0000000142EED1E0((Object_142EED1E0*)pArg2));
    return sub_0000000142995E00(1);
}
