void sub_0000000141BB0770(void* pObject);   // 0x0000000141BB0770
void sub_0000000141EF7120(void* pObject);   // 0x0000000141EF7120

// 0x0000000141EF5CF0
bool sub_0000000141EF5CF0(char* pObject)
{
    sub_0000000141BB0770(pObject + 0x290);
    sub_0000000141EF7120(pObject);
    return true;
}
