// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142B25C60;
struct Object_142B25C60_1;
struct Object_142B25C60_2;
struct Object_142B25C60_3;
struct Object_142B25C60_3
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142B25C60_2
{
    char _unk0x00;
};
struct Object_142B25C60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142B25C60
{
    long long* p00;                         // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
float sub_0000000142B250D0(void*, void**, void*);   // 0x0000000142B250D0
void* sub_0000000142B36040(void*, void*);   // 0x0000000142B36040
void sub_0000000142B3DC70(void*);   // 0x0000000142B3DC70
bool sub_0000000142B3FF00(void*, void*);   // 0x0000000142B3FF00
void* sub_0000000142B40CD0(void*);   // 0x0000000142B40CD0
void* sub_0000000142B41950(void*);   // 0x0000000142B41950
void* sub_0000000142B56AF0(void*, void*);   // 0x0000000142B56AF0
int sub_0000000142B57030(void*);   // 0x0000000142B57030
void* sub_0000000142B57D20(void*, void*);   // 0x0000000142B57D20
void* sub_0000000142B5BC20(void*);   // 0x0000000142B5BC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000142B25C60
void sub_0000000142B25C60(Object_142B25C60* pArg1, void* pArg2, Object_142B25C60_1* pArg3)
{
    long long nLocal1 = *pArg1->p00;
    ++*pArg1->p00;
    void* pLocal2 = sub_0000000142B5BC20(&pArg3->n10);
    Buffer tLocal3;
    sub_000000014376CC50(&tLocal3, (void*)"%s - %zu##%zu", pArg2, pLocal2, nLocal1);
    if (sub_0000000142959C00((char const*)sub_000000014033DC20(&tLocal3), 0))
    {
        Object_142B25C60_2 tLocal4 = {};
        int nLocal5;
        sub_0000000142B36040(&nLocal5, &tLocal4);
        sub_00000001429968F0(16.0f);
        void* pLocal6 = &pArg3->n10;
        void* pLocal7;
        sub_0000000142B56AF0(pLocal6, &pLocal7);
        void* pLocal8;
        sub_0000000142B57D20(pLocal6, &pLocal8);
        for (; sub_0000000142B3FF00(&pLocal7, &pLocal8); sub_0000000142B41950(&pLocal7))
        {
            Object_142B25C60_3* pLocal9 = (Object_142B25C60_3*)sub_0000000142B40CD0(&pLocal7);
            void* pLocal10 = pArg1->p08;
            void* pLocal11 = (void*)(long long)sub_0000000142B57030(pLocal9->pB8);
            sub_0000000142B250D0(pLocal10, &pLocal9->pB8, pLocal11);
        }
        sub_0000000142B3DC70(&nLocal5);
    }
    FreeBuffer(tLocal3);
}
