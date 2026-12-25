// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_143021A30;
struct Object_143021A30_1;
struct Object_143021A30_2;
struct Object_143021A30_2
{
    void* _unk0x00[4];
};
struct Object_143021A30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_143021A30
{
    void* _unk0x00[2];
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000147C6ECE0[];   // 0x0000000147C6ECE0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_00000001410932A0(void*);   // 0x00000001410932A0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
bool sub_0000000141384170(void*);   // 0x0000000141384170
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void* sub_0000000141974FF0();   // 0x0000000141974FF0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000143020A10(void*, void*, void*, int, unsigned char);   // 0x0000000143020A10
void* sub_0000000143021480(void*, void*, void*, void*);   // 0x0000000143021480
void sub_0000000143021660(void*);   // 0x0000000143021660
void sub_0000000143022290(void*, void*, void*);   // 0x0000000143022290

// 0x0000000143021A30
void sub_0000000143021A30(Object_143021A30_1* pArg1, void* pArg2, int nArg3)
{
    Object_143021A30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C6ECE0, 1);
    void* pLocal2 = sub_00000001413AE240((Object_1413AE240*)Renderer::GetInstance());
    void* pLocal3 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal4;
    sub_0000000143022290(pLocal2, &pLocal4, pLocal3);
    if (sub_0000000141384170(&pLocal4))
    {
        if (nArg3 == 3)
        {
            void* pLocal5 = sub_0000000141974FF0();
            Object_143021A30_2 tLocal6;
            void* pLocal7 = sub_0000000143021480(&tLocal6, &pLocal4, pArg2, &pArg1->nB8);
            void* pLocal8;
            sub_0000000143020A10(pLocal5, &pLocal8, pLocal7, 0, 1);
            sub_0000000140356950(&pLocal8);
            sub_0000000143021660(&tLocal6);
        }
        else
        {
            unsigned char nLocal9 = 2;
            unsigned char nLocal10 = 4;
            void* pLocal11 = sub_0000000141384770(&pLocal4);
            sub_00000001411194F0(pLocal11, nLocal9, nLocal10);
        }
    }
    sub_00000001410932A0(&pLocal4);
    sub_000000014033AAB0(&tLocal1);
}
