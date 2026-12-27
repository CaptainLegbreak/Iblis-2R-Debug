struct UNIT;
struct D2DynamicPathStrc;
struct Object_140CCC9B0
{
    char _unk0x00[0x8];
    int n08;
    char _unk0x0C[0x4];
};

extern char g_00000001499D3160[];   // 0x00000001499D3160
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* UnitGetPath(UNIT* ptUnit);   // 0x00000001409F41F0
int UnitGetNodeIndex(UNIT* hUnit);   // 0x00000001409F5EE0
int UnitGetGameY(UNIT* hUnit);   // 0x0000000140391DF0
int UnitGetGameX(UNIT* hUnit);   // 0x0000000140391D20
int sub_00000001409E9090(D2DynamicPathStrc* pArg1);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9060(D2DynamicPathStrc* pArg1);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
void sub_0000000140C755F0(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned short nArg9, unsigned short nArg10);   // 0x0000000140C755F0

// 0x0000000140CCC9B0
void sub_0000000140CCC9B0(void* pArg1, UNIT* pUnit, void* pClient, int nArg4)
{
    D2DynamicPathStrc* pPath = UnitGetPath(pUnit);
    unsigned char nNode = (unsigned char)UnitGetNodeIndex(pUnit);
    __declspec(align(2)) unsigned short nY = (unsigned short)UnitGetGameY(pUnit);
    __declspec(align(2)) unsigned short nX = (unsigned short)UnitGetGameX(pUnit);
    __declspec(align(2)) unsigned short nPath1 = (unsigned short)sub_00000001409E9090((D2DynamicPathStrc*)pPath);
    __declspec(align(2)) unsigned short nPath2 = (unsigned short)sub_00000001409E9060((D2DynamicPathStrc*)pPath);
    unsigned char nTable = (unsigned char)((Object_140CCC9B0*)g_00000001499D3160)[nArg4].n08;
    int nUnitId = UnitGetIdEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x14c);
    sub_0000000140C755F0(pClient, 15, 0, nUnitId, nTable, nPath2, nPath1, nNode, nX, nY);
}
