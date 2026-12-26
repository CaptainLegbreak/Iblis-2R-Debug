// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140885AA0_1;
struct Object_140886B70;
struct Object_145A53560;
struct Object_145A53560_1;
struct Object_145A53A00_3;
struct Object_145A586D0;
struct Object_145A52ED0;
struct Object_145A52ED0_1;
struct Object_145A52ED0_2;
struct Object_145A52ED0_3;
struct Object_145A52ED0_4;
struct Object_145A52ED0_5;
struct Object_145A52ED0
{
    char _unk0x00[0x8];
    Object_145A52ED0_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_145A52ED0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_145A52ED0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_145A52ED0_3
{
    void* _unk0x00[5];
};
struct Object_145A52ED0_4
{
    long long _unk0x00[5];
};
struct Object_145A52ED0_5
{
    void* _unk0x00[5];
};

void Push(void*, unsigned char);   // 0x00000001408878B0
unsigned char sub_0000000145A53560(void*, void*, Object_145A53560_1*, void*, Object_145A53560*);   // 0x0000000145A53560
void sub_0000000145A586D0(Object_145A586D0*, unsigned long long);   // 0x0000000145A586D0

struct String_140885AA0
{
    String_140885AA0(const char*);   // 0x0000000140885AA0
    // iblis: differs a constructor
    ~String_140885AA0();   // 0x0000000140886B70
    // iblis: differs a destructor
    long long _unk0x00[5];
};
struct Result_143834730
{
    Result_143834730& operator+=(const String_140885AA0&);   // 0x0000000143834730
};
struct alignas(8) Place_145A53A00 { unsigned long long n; };
bool sub_0000000145A53A00(void*, const String_140885AA0&, void*, Place_145A53A00);   // 0x0000000145A53A00
// iblis: differs its text is made in the call
String_140885AA0 codePointToUTF8(unsigned int);   // 0x0000000145A542A0
// iblis: differs it gives a class back

// 0x0000000145A52ED0
bool decodeString(void* pArg1, Object_145A52ED0* pArg2, void* pArg3)
{
    sub_0000000145A586D0((Object_145A586D0*)pArg3, (unsigned long long)((char*)(void*)((char*)pArg2->p10 - (char*)pArg2->p08) - 2));
    unsigned long long nLocal1 = (unsigned long long)(&pArg2->p08->n01);
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg2->p10 - 1);
    while (nLocal1 != nLocal2)
    {
        unsigned char nLocal3 = ((Object_145A52ED0_2*)nLocal1)->n00;
        ++nLocal1;
        char nLocal4 = (char)nLocal3;
        if (nLocal4 == 34)
        {
            break;
        }
        else
        {
            if (nLocal4 == 92)
            {
                if (nLocal1 == nLocal2)
                {
                    return sub_0000000145A53A00(pArg1, "Empty escape sequence in string", pArg2, { nLocal1 });
                }
                unsigned char nLocal8 = ((Object_145A52ED0_2*)nLocal1)->n00;
                ++nLocal1;
                char nLocal9 = (char)nLocal8;
                switch ((int)nLocal9)
                {
                case 34:
                    Push(pArg3, 34);
                    break;
                case 47:
                    Push(pArg3, 47);
                    break;
                case 92:
                    Push(pArg3, 92);
                    break;
                case 98:
                    Push(pArg3, 8);
                    break;
                case 102:
                    Push(pArg3, 12);
                    break;
                case 110:
                    Push(pArg3, 10);
                    break;
                case 114:
                    Push(pArg3, 13);
                    break;
                case 116:
                    Push(pArg3, 9);
                    break;
                case 117:
                {
                        int nLocal10;
                    if (!sub_0000000145A53560(pArg1, pArg2, (Object_145A53560_1*)(&nLocal1), (void*)nLocal2, (Object_145A53560*)(&nLocal10)))
                    {
                        return false;
                    }
                    *(Result_143834730*)pArg3 += codePointToUTF8(nLocal10);
                    break;
                }
                default:
                {
                    return sub_0000000145A53A00(pArg1, "Bad escape sequence in string", pArg2, { nLocal1 });
                }
                }
            }
            else
            {
                Push(pArg3, (unsigned char)nLocal4);
            }
        }
    }
    return true;
}
