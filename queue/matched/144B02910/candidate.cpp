// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct D2Array_144B04800
{
    int& operator[](unsigned long long);   // 0x0000000144B04800
    void* _unk0x00[1];
};
bool sub_0000000144B025C0(int*);   // 0x0000000144B025C0
bool sub_0000000144B02760(int*);   // 0x0000000144B02760

// 0x0000000144B02910
bool sub_0000000144B02910(void* pArg1)
{
    return sub_0000000144B02760(&((D2Array_144B04800*)pArg1)->operator[](0)) || sub_0000000144B025C0(&((D2Array_144B04800*)pArg1)->operator[](0));
}
