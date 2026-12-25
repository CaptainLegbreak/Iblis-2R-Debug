// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D19B10;
struct Object_143D54940;
struct Object_143D54940_1;
struct Object_143D54940_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D54940
{
    void* _unk0x00[2];
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* Erase(void*, void*);   // 0x00000001403BFE60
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

// 0x0000000143D54940
bool sub_0000000143D54940(void* pArg1, void* pArg2, Object_143D54940_1* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = pArg1;
    void* pLocal3;
    sub_0000000143D19220(pLocal2, &pLocal3);
    Object_143D54940 tLocal4;
    sub_0000000143D19270(pLocal2, &tLocal4);
    for (; sub_0000000143D18670(&pLocal3, &tLocal4); sub_0000000143D18700(&pLocal3))
    {
        void* pLocal5 = sub_0000000143D186E0(&pLocal3);
        if (sub_0000000143D7B2D0(pLocal5) && sub_0000000143D7B3C0(pLocal5) && sub_0000000143D193B0(sub_0000000143D19B70(pLocal5)) && sub_000000014034CF20(sub_0000000143D194D0(pLocal5), pArg2))
        {
            bLocal1 = true;
            Erase(&pArg3->n08, sub_0000000143D19B10((Object_143D19B10*)sub_0000000143D19B70(pLocal5)));
            break;
        }
    }
    return bLocal1;
}
