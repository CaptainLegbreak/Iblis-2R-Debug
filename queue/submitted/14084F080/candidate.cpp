// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14084F080;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14084F080
{
    long long _unk0x00[4];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E690(void*, int, int, unsigned char);   // 0x000000014084E690
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x000000014084F080
void* SKILLDESC_AppendScaledValue(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg4)
    {
        int nLocal1 = nArg4 % 256 * nArg5 / 256;
        nArg4 = nArg4 / 256;
        Object_14084F080 tLocal2;
        sub_000000014084E690(&tLocal2, nArg4, nLocal1, nArg6);
        if (nArg2 != 0x1506)
        {
            sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        }
        sub_000000014040D240(pArg1, &tLocal2);
        if (nArg3 != 0x1506)
        {
            sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
        }
        return sub_000000014040D240(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
}
