// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995D60;
struct Object_142EE8DA0;
struct Object_142EED1E0;
struct Object_142EEDDF0;
struct Object_142EE8DA0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_142995D60
{
    void* _unk0x00[3];
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142EED160(void*);   // 0x0000000142EED160
int sub_0000000142EED1B0(void*);   // 0x0000000142EED1B0
void* sub_0000000142EED1E0(Object_142EED1E0*);   // 0x0000000142EED1E0
bool sub_0000000142EEDDF0(Object_142EEDDF0*);   // 0x0000000142EEDDF0
void* sub_0000000143776590(void*, char);   // 0x0000000143776590

// 0x0000000142EE8DA0
float sub_0000000142EE8DA0(void* pArg1, Object_142EEDDF0* pArg2, bool* pArg3)
{
    int nLocal1 = 0;
    if (sub_0000000142EED1B0(pArg2) < 2)
        nLocal1 |= 32;
    if (!sub_0000000142EED160(pArg2))
        nLocal1 |= 256;
    if (sub_0000000142EEDDF0(pArg2))
    {
        Object_142995D60 tLocal2;
        sub_00000001403D46C0(&tLocal2, 1.0f, 0.0f, 0.0f, 1.0f);
        sub_0000000142995D60(0, &tLocal2);
    }
    else
        sub_0000000142995D60(0, (Object_142995D60*)sub_0000000142996170(0));
    void* pLocal3 = sub_0000000142EED1E0((Object_142EED1E0*)pArg2);
    Object_142EE8DA0* pLocal4 = (Object_142EE8DA0*)sub_0000000143776590(pLocal3, 92);
    if (pLocal4)
        *pArg3 = sub_00000001429596E0(&pLocal4->n01, nLocal1);
    else
        *pArg3 = sub_00000001429596E0(pLocal3, nLocal1);
    if (sub_0000000142999650(0))
        sub_0000000142997730((void*)"%s", sub_0000000142EED1E0((Object_142EED1E0*)pArg2));
    return sub_0000000142995E00(1);
}
