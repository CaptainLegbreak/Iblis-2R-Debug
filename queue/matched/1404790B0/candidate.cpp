// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140476C20;
struct Object_1404790B0;
struct Object_1404790B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140476C20
{
    char _unk0x00[0x40];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void sub_000000014046EDA0(void*, void*);   // 0x000000014046EDA0
void sub_0000000140470A40(void*, void*);   // 0x0000000140470A40
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void sub_0000000140477470(void*);   // 0x0000000140477470
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0

// 0x00000001404790B0
void sub_00000001404790B0(Object_1404790B0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_000000014046EDA0(&tLocal1, pArg1->p08);
    void* pLocal2 = sub_0000000141999A30(pArg2, sub_000000014033DC20(&tLocal1), 1);
    if (!pLocal2)
    {
        FreeBuffer(tLocal1);
        return;
    }
    Object_140476C20 tLocal3;
    sub_0000000140476C20(&tLocal3);
    unsigned char nLocal4;
    void* pLocal5 = sub_0000000140335370(&nLocal4);
    void* pLocal6 = sub_00000001419FA7D0(pLocal2);
    void* pLocal7 = sub_0000000140479AC0(pLocal2);
    Buffer tLocal8;
    sub_00000001403840C0(&tLocal8, pLocal7, pLocal6, pLocal5);
    if (sub_00000001406F3B50(&tLocal8, &tLocal3))
        sub_0000000140470A40(pArg1->p00, &tLocal3);
    FreeBuffer(tLocal8);
    sub_0000000140477470(&tLocal3);
    FreeBuffer(tLocal1);
}
