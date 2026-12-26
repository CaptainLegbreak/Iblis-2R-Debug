struct Object_1403C48E0_1;
int sub_0000000140A15F40(void*);   // 0x0000000140A15F40
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0
// 0x0000000144A35950
void sub_0000000144A35950(void* pArg1, unsigned short nArg2)
{
    char aLocal[24];
    int nLocal2 = bcSPrintf(aLocal, (void*)(unsigned int)sub_0000000140A15F40(aLocal), (void*)"%u", nArg2);
    sub_00000001403C48E0((Object_1403C48E0_1*)pArg1, aLocal, (void*)(long long)nLocal2);
}
