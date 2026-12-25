// iblis: std:c++17
struct Object_143442170;
struct Table_143442170 { void* _unk0x00[6]; bool (*p30)(Object_143442170*, int); };
struct Object_143442170 { Table_143442170* pTable; };
// 0x0000000143442170
bool sub_0000000143442170(Object_143442170* pArg1, int nArg2)
{
    Object_143442170* pLocal1 = pArg1;
    return pArg1->pTable->p30(pLocal1, nArg2);
}
