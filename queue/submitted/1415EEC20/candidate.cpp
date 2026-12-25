// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1415E6640;
struct Object_1415E6640
{
    char _unk0x00[0x560];
    unsigned char n560;                     // 0x560
    char _unk0x561[0x127];
    unsigned char n688;                     // 0x688
    char _unk0x689[0x20F];
    unsigned char n898;                     // 0x898
    char _unk0x899[0x13F];
    unsigned char n9D8;                     // 0x9D8
    char _unk0x9D9[0x157];
    unsigned char nB30;                     // 0xB30
    char _unk0xB31[0x11F];
    unsigned char nC50;                     // 0xC50
    char _unk0xC51[0x907];
    unsigned char n1558;                    // 0x1558
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_0000000140743F90(void*);   // 0x0000000140743F90
float sub_00000001415E6640(Object_1415E6640*);   // 0x00000001415E6640

// 0x00000001415EEC20
float sub_00000001415EEC20(Object_1415E6640* pArg1)
{
    sub_0000000140743F90(&pArg1->n1558);
    VectorDestructorIterator(&pArg1->nC50, 288, 8, (void(*)(void*))sub_0000000140356B90);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->nB30));
    VectorDestructorIterator(&pArg1->n9D8, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n898, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n688, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n560, 40, 4, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415E6640(pArg1);
}
