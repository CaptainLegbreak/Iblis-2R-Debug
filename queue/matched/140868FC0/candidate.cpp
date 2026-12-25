// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140868F80;
struct Object_140868FC0;
struct Object_140868FC0_1;
struct Object_140868FC0_2;
struct Object_140868FC0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140868FC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140868FC0
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406758B0(void*, void*);   // 0x00000001406758B0
void sub_0000000140678DB0(void*);   // 0x0000000140678DB0
void* sub_0000000140868F80(Object_140868F80*, int);   // 0x0000000140868F80
void* sub_000000014086B150(void*, void*);   // 0x000000014086B150
void* sub_000000014086B6F0(void*);   // 0x000000014086B6F0
bool sub_000000014086BF00(void*, void*);   // 0x000000014086BF00
bool sub_000000014086BF50(void*, void*);   // 0x000000014086BF50
void* sub_000000014086C3B0(void*);   // 0x000000014086C3B0
void* sub_000000014086C430(void*);   // 0x000000014086C430
void* sub_000000014086C450(void*);   // 0x000000014086C450
void* sub_000000014086EFF0(void*, void*);   // 0x000000014086EFF0
void* sub_000000014086F330(void*, void*);   // 0x000000014086F330
void* sub_000000014086F370(void*, void*);   // 0x000000014086F370
void* sub_000000014086F420(void*, void*, void*);   // 0x000000014086F420

// 0x0000000140868FC0
void* sub_0000000140868FC0(Object_140868F80* pArg1, void* pArg2, int nArg3, Buffer* pArg4)
{
    Object_140868FC0 tLocal1;
    sub_000000014086B150(&tLocal1, sub_0000000140868F80(pArg1, nArg3));
    Object_140868FC0* pLocal2 = &tLocal1;
    void* pLocal3;
    sub_000000014086EFF0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014086F330(pLocal2, &pLocal4);
    for (; sub_000000014086BF00(&pLocal3, &pLocal4); sub_000000014086C450(&pLocal3))
    {
        Object_140868FC0_1* pLocal5 = (Object_140868FC0_1*)sub_000000014086C430(&pLocal3);
        void* pLocal6 = &pLocal5->n08;
        void* pLocal7;
        sub_000000014086F420(pLocal6, &pLocal7, pArg4);
        void* pLocal8 = &pLocal5->n08;
        void* pLocal9;
        if (sub_000000014086BF50(&pLocal7, sub_000000014086F370(pLocal8, &pLocal9)))
        {
            sub_00000001406758B0(pArg2, &((Object_140868FC0_2*)sub_000000014086C3B0(&pLocal7))->n28);
            sub_0000000140678DB0(&tLocal1);
            FreeBuffer(*pArg4);
            return pArg2;
        }
    }
    sub_000000014086B6F0(pArg2);
    sub_0000000140678DB0(&tLocal1);
    FreeBuffer(*pArg4);
    return pArg2;
}
