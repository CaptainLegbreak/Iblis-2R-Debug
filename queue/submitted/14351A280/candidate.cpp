// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1405393D0;
struct Object_14351A280;
struct Object_14351A280
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x107];
    unsigned char n120;                 // 0x120
};

extern char g_000000014820DA30[];   // 0x000000014820DA30
void* sub_00000001405393D0(Object_1405393D0*, unsigned long long, void*);   // 0x00000001405393D0
void* Base_14351A780(void*, void*);   // 0x0000000143518FF0
void Scoped_143519F40_2(void*);   // 0x000000014351A450
void sub_000000014352A1F0(void*, void*, void*);   // 0x000000014352A1F0

struct Made_14351A280_140383E30 { Made_14351A280_140383E30(const Made_14351A280_140383E30&); unsigned char a00; };
Made_14351A280_140383E30 sub_0000000140383E30();   // 0x0000000140383E30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct E_14351A280_0
{
    E_14351A280_0(void*);   // 0x0000000143518FF0
    ~E_14351A280_0();   // 0x0000000143519080
    virtual void Slot0();   // 0x000000014351A4E0
    void* a00[2];
};
struct E_14351A280_18
{
    E_14351A280_18();   // 0x000000014351A450
    ~E_14351A280_18();   // 0x000000014351A4B0
    void* a00[33];
};
struct E_14351A280_120
{
    E_14351A280_120(unsigned long long, const Made_14351A280_140383E30&);   // 0x00000001405393D0
    ~E_14351A280_120();   // 0x00000001403871B0
    char a00[1];
};
struct Class_14351A280 : E_14351A280_0
{
    virtual void Slot0();   // 0x000000014351A4E0
    Class_14351A280(void* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5);
    E_14351A280_18 m18;
    E_14351A280_120 m120;
};

// 0x000000014351A280
Class_14351A280::Class_14351A280(void* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5)
    : E_14351A280_0(pArg5),
      m18(),
      m120(nArg4, sub_0000000140383E30())
{
    sub_000000014352A1F0(pArg2, pArg3, &((Object_14351A280*)this)->n18);
}
