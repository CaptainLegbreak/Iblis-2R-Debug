// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct sub_0000000140BC9910_Vector
{
    void sub_0000000140BC9910();   // 0x0000000140BC9910
    void* _unk0x00[1];
};
void sub_0000000140BC8530(void*, void*, void*, void*);   // 0x0000000140BC8530
void* sub_0000000140BC98B0(void*);   // 0x0000000140BC98B0
void* sub_0000000140BC98F0(void*);   // 0x0000000140BC98F0
void* sub_0000000140BC99C0(void*);   // 0x0000000140BC99C0

// 0x0000000140BC8B80
void* sub_0000000140BC8B80(void* pArg1, void* pArg2)
{
    ((sub_0000000140BC9910_Vector*)pArg1)->sub_0000000140BC9910();
    void* pLocal1 = sub_0000000140BC99C0(pArg2);
    void* pLocal2 = sub_0000000140BC98B0(pArg2);
    void* pLocal3 = sub_0000000140BC98F0(pArg1);
    sub_0000000140BC8530(pArg1, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
