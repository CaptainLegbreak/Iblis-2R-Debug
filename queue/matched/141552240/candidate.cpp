struct sub_0000000141552240_Object
{
    char _unk0x00[0x48];
    void* pSource;                                   // +0x48
};

unsigned short sub_000000014184CBF0(void* pSource);   // 0x000000014184CBF0
void sub_000000014181A1C0(unsigned short nId, void* pArg);   // 0x000000014181A1C0

// 0x0000000141552240
void sub_0000000141552240(sub_0000000141552240_Object* pObject, void* pArg)
{
    const unsigned short nId = sub_000000014184CBF0(pObject->pSource);
    sub_000000014181A1C0(nId, pArg);
}
