// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140FB0FE0;
struct Object_140FB0FE0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x8F];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xDEF];
    unsigned char n1018;                    // 0x1018
    char _unk0x1019[0x27];
    unsigned char n1040;                    // 0x1040
    char _unk0x1041[0xCF];
    unsigned char n1110;                    // 0x1110
    char _unk0x1111[0xF];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x11F];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0xD7];
    unsigned char n1318;                    // 0x1318
    char _unk0x1319[0x3D7];
    unsigned char n16F0;                    // 0x16F0
    char _unk0x16F1[0xF];
    unsigned char n1700;                    // 0x1700
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_0000000140F820A0(void*);   // 0x0000000140F820A0
void sub_0000000140FB0E80(void*);   // 0x0000000140FB0E80
void sub_0000000140FB0EA0(void*);   // 0x0000000140FB0EA0
void sub_0000000140FB0EC0(void*);   // 0x0000000140FB0EC0
void sub_0000000140FB0F30(void*);   // 0x0000000140FB0F30
float sub_0000000140FB0FB0(void*);   // 0x0000000140FB0FB0
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140FB0FE0
float sub_0000000140FB0FE0(Object_140FB0FE0* pArg1)
{
    sub_0000000140FB0F30(&pArg1->n1700);
    sub_0000000140FB0F30(&pArg1->n16F0);
    sub_0000000140FB0EC0(&pArg1->n1318);
    sub_0000000140FB0EA0(&pArg1->n1240);
    sub_0000000140FB0FB0(&pArg1->n1120);
    sub_0000000140F820A0(&pArg1->n1110);
    sub_0000000140386370(&pArg1->n1040);
    FreeBuffer(*(Buffer*)(&pArg1->n1018));
    sub_0000000140FB0E80(&pArg1->n228);
    VectorDestructorIterator(&pArg1->n198, 40, 3, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415B5CC0(pArg1);
}
