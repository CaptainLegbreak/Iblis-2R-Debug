// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A4AD00;
struct Object_145A4AD00_1;
struct Object_145A4AD00
{
    void* _unk0x00[3];
};
struct Object_145A4AD00_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_0000000145A49020(void*, void*);   // 0x0000000145A49020
void* sub_0000000145A4A950(void*);   // 0x0000000145A4A950
void* sub_0000000145A4BC00(void*);   // 0x0000000145A4BC00
void* sub_0000000145A4FC50(void*);   // 0x0000000145A4FC50

// a local with a destructor
struct Scoped_145A4AD00_4
{
    Scoped_145A4AD00_4(void*, void*);   // 0x0000000145A4C1E0
    ~Scoped_145A4AD00_4();   // 0x0000000145A4C960
    void* _unk0x00[3];
};
// 0x0000000145A4AD00
void* sub_0000000145A4AD00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145A4AD00_1* pLocal2 = (Object_145A4AD00_1*)sub_0000000145A4A950(&pArg1);
    void* pLocal3 = sub_0000000145A4A950(&pArg2);
    Scoped_145A4AD00_4 tLocal4(pArg3, pArg4);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_145A4AD00_1*)(&pLocal2->n30))
    {
        sub_0000000145A49020(&tLocal4, sub_0000000145A4BC00(pLocal2));
    }
    return sub_0000000145A4FC50(&tLocal4);
}
