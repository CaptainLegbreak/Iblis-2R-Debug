// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D54A50;
struct Object_143D7CAC0;
struct Object_143D54A50
{
    void* _unk0x00[2];
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143D18670(void*, void*);   // 0x0000000143D18670
void* sub_0000000143D186E0(void*);   // 0x0000000143D186E0
void* sub_0000000143D18700(void*);   // 0x0000000143D18700
void* sub_0000000143D19220(void*, void*);   // 0x0000000143D19220
void* sub_0000000143D19270(void*, void*);   // 0x0000000143D19270
void* sub_0000000143D194D0(void*);   // 0x0000000143D194D0
void* sub_0000000143D19B70(void*);   // 0x0000000143D19B70
bool sub_0000000143D7B2D0(void*);   // 0x0000000143D7B2D0
bool sub_0000000143D7B370(void*);   // 0x0000000143D7B370
bool sub_0000000143D7B3C0(void*);   // 0x0000000143D7B3C0
void* sub_0000000143D7CAC0(Object_143D7CAC0*);   // 0x0000000143D7CAC0

// 0x0000000143D54A50
bool sub_0000000143D54A50(void* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = pArg1;
    void* pLocal3;
    sub_0000000143D19220(pLocal2, &pLocal3);
    Object_143D54A50 tLocal4;
    sub_0000000143D19270(pLocal2, &tLocal4);
    for (; sub_0000000143D18670(&pLocal3, &tLocal4); sub_0000000143D18700(&pLocal3))
    {
        void* pLocal5 = sub_0000000143D186E0(&pLocal3);
        if (sub_0000000143D7B2D0(pLocal5) && sub_0000000143D7B3C0(pLocal5) && sub_0000000143D7B370(sub_0000000143D19B70(pLocal5)) && sub_000000014034CF20(sub_0000000143D194D0(pLocal5), pArg2))
        {
            bLocal1 = true;
            sub_0000000143C89E00(pArg3, 100);
            sub_0000000143C89DC0(pArg3, 0x4F5349);
            sub_0000000143C89D80(pArg3, (int)sub_0000000143D7CAC0((Object_143D7CAC0*)sub_0000000143D19B70(pLocal5)));
            break;
        }
    }
    return bLocal1;
}
