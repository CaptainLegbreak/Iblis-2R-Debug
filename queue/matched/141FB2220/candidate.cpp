struct D2Object140F09F00Strc
{
    char pad0x00[0x140];
    char aMember[8];                    // 0x140
};

void sub_0000000141BB0770(void* pMember);   // 0x0000000141BB0770

// 0x0000000141FB2220
bool sub_0000000141FB2220(D2Object140F09F00Strc* pObject)
{
    sub_0000000141BB0770(pObject->aMember);
    return true;
}
