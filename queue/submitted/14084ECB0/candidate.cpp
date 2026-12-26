// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14084ECB0;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_14084ECB0
{
    long long _unk0x00[4];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
int sub_000000014084E8D0(void*, int, int, int, int, unsigned char);   // 0x000000014084E8D0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x000000014084ECB0
void* SKILLDESC_AppendScaledRange(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg4 / 256;
    int nLocal2 = nArg4 % 256 * nArg6 / 256;
    int nLocal3 = nArg5 / 256;
    int nLocal4 = nArg5 % 256 * nArg6 / 256;
    if (nLocal1 || nLocal3 || nLocal2 || nLocal4)
    {
        Object_14084ECB0 tLocal5;
        if (nLocal2 || nLocal4)
        {
            sub_000000014084E8D0(&tLocal5, nLocal1, nLocal2, nLocal3, nLocal4, 0);
        }
        else
        {
            sub_000000014084E700(&tLocal5, nLocal1, nLocal3, 0, 0);
        }
        if (nArg2 != 0x1506)
        {
            sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        }
        sub_000000014040D240(pArg1, &tLocal5);
        if (nArg3 != 0x1506)
        {
            sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
        }
        return sub_000000014040D240(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
}
