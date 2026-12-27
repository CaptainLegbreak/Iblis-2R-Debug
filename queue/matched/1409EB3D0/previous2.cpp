// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LinkCollideStrc;
struct Object_1409EB3D0_1;
struct Object_1409EB3D0_2;
struct Object_1409EB3D0_3;
struct Object_1409EB3D0_4;
struct Object_1409EB3D0_5;
struct ROOM;
struct UNIT;
struct Object_1409EB3D0_5
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
struct Object_1409EB3D0_4
{
    char _unk0x00[0x10];
};
struct Object_1409EB3D0_3
{
    char _unk0x00[0x138];
};
struct Object_1409EB3D0_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1409EB3D0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct D2LinkCollideStrc
{
    int n00;                                // 0x00
    int nCollision;                     // 0x04
    int n08;                                // 0x08
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
int sub_00000001409EA9B0(UNIT*, int);   // 0x00000001409EA9B0
int sub_00000001409EF080(unsigned char, void*, void*);   // 0x00000001409EF080
bool sub_00000001409EF0A0(void*, unsigned int, unsigned int, int, int, int, void*, void*);   // 0x00000001409EF0A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409F1710(void*, void*);   // 0x00000001409F1710
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409F2690(void*, void*);   // 0x00000001409F2690
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409F26F0(void*);   // 0x00000001409F26F0
bool sub_00000001409F2D60(void*, void*);   // 0x00000001409F2D60
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0

// 0x00000001409EB3D0
bool sub_00000001409EB3D0(unsigned char nArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4, D2LinkCollideStrc* pArg5, void* pArg6)
{
    if (!sub_00000001409F26F0(pArg6))
        return false;
    if (!pArg2)
        return false;
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return false;
    int nLocal2 = pArg5->nCollision | pArg5->n08;
    int nLocal3 = sub_00000001409EA9B0(pArg2, pArg5->n00);
    Object_1409EB3D0_1 tLocal4;
    tLocal4.n00 = UnitGetGameX(pArg2);
    tLocal4.n02 = UnitGetGameY(pArg2);
    Object_1409EB3D0_2 tLocal5;
    tLocal5.n00 = (short)nArg3;
    tLocal5.n02 = (short)nArg4;
    Object_1409EB3D0_3 tLocal6 = {};
    Object_1409EB3D0_4 tLocal7;
    sub_00000001409F1710(&tLocal7, &tLocal6);
    unsigned int nLocal8 = 0;
    bool bLocal9 = sub_00000001409EF0A0(pLocal1, *(int*)&tLocal4, *(int*)&tLocal5, nLocal3, pArg5->nCollision, pArg5->n08, &tLocal7, &nLocal8);
    for (unsigned int nLocal10 = 0; nLocal10 < nLocal8; ++nLocal10)
    {
        int nLocal11 = *(unsigned short*)sub_00000001409F2690(&tLocal7, (void*)(unsigned long long)nLocal10);
        int nLocal12 = ((Object_1409EB3D0_5*)sub_00000001409F2690(&tLocal7, (void*)(unsigned long long)nLocal10))->n02;
        unsigned short nLocal13 = sub_0000000140A355A0(pLocal1, nLocal11, nLocal12, pArg5->n00, nLocal2);
        if (!nLocal13)
            continue;
        void* pLocal14 = sub_00000001409A2E60(nArg1, pLocal1, nLocal11, nLocal12, (int(*)(bool,void*,void*))sub_00000001409EF080, nullptr, pArg5->n00, nLocal2);
        if (!pLocal14)
            continue;
        if (!sub_00000001409F2D60(pArg6, pLocal14))
            break;
    }
    return bLocal9;
}
