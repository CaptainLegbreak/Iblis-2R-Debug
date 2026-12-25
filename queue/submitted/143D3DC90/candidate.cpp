// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3DC90;
struct Object_143D3DC90_1;
struct Object_143D3DC90_2;
struct Object_143D3DC90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_143D3DC90_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143D3DC90_2
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001409E45A0(void*);   // 0x00000001409E45A0

// 0x0000000143D3DC90
void* sub_0000000143D3DC90(Object_143D3DC90* pArg1, void* pArg2)
{
    pArg1->n02 = 1;
    Object_143D3DC90_1* pLocal1 = (Object_143D3DC90_1*)sub_0000000140335550((void*)2, &pArg1->n00);
    pLocal1->n00 = ((Object_143D3DC90_2*)sub_00000001409E45A0(pArg2))->n00;
    return pArg1;
}
