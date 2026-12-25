// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D19B10;
struct Object_143D7E860;
struct Object_143D7E860
{
    char _unk0x00[0x28];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
bool sub_0000000143D18670(void*, void*);   // 0x0000000143D18670
void* sub_0000000143D186E0(void*);   // 0x0000000143D186E0
void* sub_0000000143D18700(void*);   // 0x0000000143D18700
void* sub_0000000143D19220(void*, void*);   // 0x0000000143D19220
void* sub_0000000143D19270(void*, void*);   // 0x0000000143D19270
bool sub_0000000143D193B0(void*);   // 0x0000000143D193B0
void* sub_0000000143D194D0(void*);   // 0x0000000143D194D0
void* sub_0000000143D19B10(Object_143D19B10*);   // 0x0000000143D19B10
void* sub_0000000143D19B70(void*);   // 0x0000000143D19B70
bool sub_0000000143D7B2D0(void*);   // 0x0000000143D7B2D0
bool sub_0000000143D7B3C0(void*);   // 0x0000000143D7B3C0
void sub_0000000144BFF8B0(void*);   // 0x0000000144BFF8B0
void* sub_0000000144BFF900(void*, void*);   // 0x0000000144BFF900

// 0x0000000143D7E860
unsigned char sub_0000000143D7E860(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg1;
    void* pLocal3;
    sub_0000000143D19220(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000143D19270(pLocal2, &pLocal4);
    for (; sub_0000000143D18670(&pLocal3, &pLocal4); sub_0000000143D18700(&pLocal3))
    {
        Object_143D7E860 tLocal5;
        sub_0000000144BFF900(&tLocal5, sub_0000000143D186E0(&pLocal3));
        if (sub_0000000143D7B2D0(&tLocal5) && sub_0000000143D7B3C0(&tLocal5) && sub_0000000143D193B0(sub_0000000143D19B70(&tLocal5)) && !sub_0000000143776CB0(sub_000000014033DC20(sub_0000000143D194D0(&tLocal5)), pArg2))
        {
            Erase(pArg3, sub_0000000143D19B10((Object_143D19B10*)sub_0000000143D19B70(&tLocal5)));
            nLocal1 = 1;
            sub_0000000144BFF8B0(&tLocal5);
            break;
        }
        sub_0000000144BFF8B0(&tLocal5);
    }
    return nLocal1;
}
