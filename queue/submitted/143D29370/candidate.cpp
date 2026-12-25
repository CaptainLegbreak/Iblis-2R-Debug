// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D29370;
struct Object_143D29370_1;
struct Object_143D29370_2;
struct Object_143D29370_3;
struct Object_143D29370_4;
struct Object_143D49A70;
struct Object_143D29370_4
{
    char _unk0x00[0x50];
};
struct Object_143D29370_3
{
    void* _unk0x00[6];
};
struct Object_143D29370_2
{
    void* _unk0x00[5];
};
struct Object_143D29370_1
{
    void* _unk0x00[3];
};
struct Object_143D29370
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_0000000143C6A7D0(void*, void*);   // 0x0000000143C6A7D0
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
void* sub_0000000143D1A770(void*, void*, void*);   // 0x0000000143D1A770
void* sub_0000000143D1A820(void*, void*, void*);   // 0x0000000143D1A820
void* sub_0000000143D1AD10(void*, void*);   // 0x0000000143D1AD10
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void* sub_0000000143D1B750(void*, void*, void*);   // 0x0000000143D1B750
void* sub_0000000143D3AE30(void*);   // 0x0000000143D3AE30
void sub_0000000143D41030(void*);   // 0x0000000143D41030
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D29370
void sub_0000000143D29370(Object_143D29370* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143D49A70* pArg6)
{
    sub_0000000143D48510(pArg6, &pArg1->n00);
    Object_143D29370_1 tLocal1;
    sub_0000000143C7A760(&tLocal1);
    Object_143D29370_2 tLocal2;
    void* pLocal3 = sub_0000000143D1B720(pArg1, &tLocal2);
    void* pLocal4 = sub_0000000143D1A820(pLocal3, pArg2, pArg6);
    sub_0000000143D1AD10(pLocal4, &tLocal1);
    sub_0000000143D41030(&tLocal2);
    if (sub_0000000143C89F40(&tLocal1) == (void*)1)
        Erase(pArg5, pArg2);
    else
    {
        Object_143D29370_3 tLocal5;
        void* pLocal6 = sub_0000000143D1B750(pArg1, &tLocal5, sub_0000000143D3AE30(&tLocal1));
        Object_143D29370_4 tLocal7;
        sub_0000000143C6A7D0(&tLocal7, pArg3);
        void* pLocal8 = sub_0000000143D1A770(pLocal6, &tLocal7, pArg6);
        sub_0000000143D1AD10(pLocal8, &tLocal1);
        sub_00000001415A0560(&tLocal7);
        sub_0000000143D41030(&tLocal5);
        if (sub_0000000143C89F40(&tLocal1) == (void*)1)
        {
            void* pLocal9 = sub_000000014033DC20(pArg3);
            void* pLocal10 = sub_000000014033DC20(pArg2);
            sub_00000001403814D0(pArg5, (char const*)"%s@%s", pLocal10, pLocal9);
        }
        else
        {
            void* pLocal11 = sub_000000014033DC20(pArg4);
            void* pLocal12 = sub_000000014033DC20(pArg2);
            sub_00000001403814D0(pArg5, (char const*)"%s@%s", pLocal12, pLocal11);
        }
    }
    sub_0000000143C7C240(&tLocal1);
}
