// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E9F30;
struct ROOM;
struct UNIT;
struct Object_140BC6AA0;
struct Object_140BC6AA0_2;
struct Object_140BC6AA0_3;
struct Object_140BC6AA0_4;
struct Object_140BC6AA0_5;
#pragma pack(push, 1)
struct Object_140BC6AA0
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    void* t08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int t18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x14];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x1C];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    void* p8E;                          // 0x8E
    char _unk0x96[0xA];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x137];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    void* p00;                          // 0x00
    void* t08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int t18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x14];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x1C];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    void* p8E;                          // 0x8E
    char _unk0x96[0xA];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x137];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
#pragma pack(pop)
struct Object_140BC6AA0_2
{
    long long _unk0x00[1];
};
struct Object_140BC6AA0_3
{
    int _unk0x00[1];
};
struct Object_140BC6AA0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140BC6AA0_5
{
    unsigned char n00;                  // 0x00
};

void sub_00000001409E9E80(D2DynamicPathStrc*, int);   // 0x00000001409E9E80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A65620(D2DynamicPathStrc*, void*, void*, unsigned int, int);   // 0x0000000140A65620
// iblis: differs the caller passes 4 bytes
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140BC6AA0
void sub_0000000140BC6AA0(void* pArg1)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 716);
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    void* pLocal3 = DEBUG_GetUnitFromTypeAndGUID(nLocal2, nLocal1);
    if (pLocal3)
    {
        Object_140BC6AA0* pLocal4 = (Object_140BC6AA0*)sub_00000001409F41F0((UNIT*)pArg1);
        D2DynamicPathStrc* pLocal5 = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pLocal3);
        if (pLocal4 && pLocal5)
        {
            int nLocal6 = (unsigned short)(pLocal4->dwPrecisionX >> 16);
            int nLocal7 = (unsigned short)(pLocal4->dwPrecisionY >> 16);
            void* pLocal8 = UnitGetRoom((UNIT*)pLocal3);
            void* pLocal9 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal8, nLocal6, nLocal7);
            if (!pLocal9)
            {
                return;
            }
            sub_0000000140A65620((D2DynamicPathStrc*)pLocal5, pLocal3, pLocal9, nLocal6, nLocal7);
            *(Object_140BC6AA0_2*)&pLocal5->p00 = *(Object_140BC6AA0_2*)&*(long long*)((char*)pLocal4 + 0);
            *(Object_140BC6AA0_2*)&pLocal5->t08 = *(Object_140BC6AA0_2*)&pLocal4->t08;
            pLocal5->n30 = pLocal4->n30;
            pLocal5->n34 = pLocal4->n34;
            pLocal5->n4C = pLocal4->n4C;
            *(Object_140BC6AA0_3*)&pLocal5->n10 = *(Object_140BC6AA0_3*)&pLocal4->n10;
            *(Object_140BC6AA0_3*)&pLocal5->n14 = *(Object_140BC6AA0_3*)&pLocal4->n14;
            *(Object_140BC6AA0_3*)&pLocal5->t18 = *(Object_140BC6AA0_3*)&pLocal4->t18;
            pLocal5->n78 = pLocal4->n78;
            pLocal5->n7C = pLocal4->n7C;
            pLocal5->n8C = pLocal4->n8C;
            pLocal5->n8D = pLocal4->n8D;
            pLocal5->nA0 = pLocal4->nA0;
            pLocal5->nA4 = pLocal4->nA4;
            pLocal5->nA8 = pLocal4->nA8;
            pLocal5->nAC = pLocal4->nAC;
            pLocal5->nB0 = pLocal4->nB0;
            pLocal5->nBD = pLocal4->nBD;
            pLocal5->nBE = pLocal4->nBE;
            pLocal5->nBF = pLocal4->nBF;
            pLocal5->nC0 = pLocal4->nC0;
            pLocal5->nC4 = pLocal4->nC4;
            *(Object_140BC6AA0_2*)&pLocal5->p8E = *(Object_140BC6AA0_2*)&pLocal4->p8E;
            if (pLocal4->n34)
            {
                memcpy(&((Object_140BC6AA0_4*)(&pLocal5->nC8))->n00, &pLocal4->nC8, (long long)pLocal4->n34 << 2);
            }
            if (pLocal4->n200)
            {
                memcpy(&((Object_140BC6AA0_5*)(&pLocal5->n204))->n00, &pLocal4->n204, (long long)pLocal4->n200 << 2);
            }
            pLocal5->n200 = pLocal4->n200;
            if (pLocal5->n50 != 8 && pLocal4->n50 != 11)
            {
                pLocal5->n50 = pLocal4->n50;
            }
            if (pLocal5->n54 != 8 && pLocal4->n54 != 11)
            {
                pLocal5->n54 = pLocal4->n54;
            }
            pLocal5->n54 = pLocal4->n54;
            pLocal5->n58 = pLocal4->n58;
            sub_00000001409E9E80((D2DynamicPathStrc*)pLocal5, sub_00000001409E9F30((Object_1409E9F30*)pLocal4));
        }
    }
}
