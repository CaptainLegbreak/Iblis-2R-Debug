// iblis: eh:sc
struct Object_1434F09A0 { char _unk0x00[0x170]; unsigned char n170; };
struct Lock_1434F09A0
{
    Lock_1434F09A0(void*);   // 0x00000001434FAF00
    ~Lock_1434F09A0();   // 0x00000001434FB950
    void* p;
};
bool sub_00000001434FBC00(Lock_1434F09A0*, void*);   // 0x00000001434FBC00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001434FBC80(Lock_1434F09A0*);   // 0x00000001434FBC80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001434FFBD0(void*);   // 0x00000001434FFBD0
// 0x00000001434F09A0
int sub_00000001434F09A0(void* pArg1)
{
    Lock_1434F09A0 pLocal2(pArg1);
    return sub_00000001434FBC00(&pLocal2, 0) && sub_00000001434FFBD0(&((Object_1434F09A0*)sub_00000001434FBC80(&pLocal2))->n170);
}
