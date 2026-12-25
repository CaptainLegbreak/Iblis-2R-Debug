// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_140501E20
{
    void sub_0000000140501E20(long long, long long, unsigned char);   // 0x0000000140501E20
    void* _unk0x00[1];
};
void* sub_00000001405024B0(long long*, long long, void*, void*, unsigned char);   // 0x00000001405024B0
// iblis: differs the caller passes 5 arguments

// 0x0000000140503940
void* n503940(void* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    ((Object_140501E20*)pArg1)->sub_0000000140501E20((long long)pArg3, (long long)pArg4, nLocal1);
    unsigned char nLocal2;
    return sub_00000001405024B0((long long*)pArg1, nArg2, pArg3, pArg4, nLocal2);
}
