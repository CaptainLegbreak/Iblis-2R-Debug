// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143507760;
struct Object_143507760_1;
struct Object_143507760_2;
struct Object_143507760_3;
struct Object_143507760
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
};
struct Object_143507760_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_143507760_2
{
    int n00;                            // 0x00
};
struct Object_143507760_3
{
    int _unk0x00[1];
};

struct Four_143507760 { int n00; };
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000143509390(void*, void* const&);   // 0x0000000143509390
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Four_143507760* sub_0000000143509450(void*);   // 0x0000000143509450
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Name_143507760
{
    Name_143507760(void*);   // 0x0000000140335390
    ~Name_143507760();   // 0x0000000140335510
    void* a00[5];
};
struct Class_143507760
{
    Class_143507760(Object_143507760_1* pArg2);
    void* p00;
    Name_143507760 m08;
    Four_143507760 n30;
};

// 0x0000000143507760
Class_143507760::Class_143507760(Object_143507760_1* pArg2)
    : p00(sub_0000000143509390(&pArg2->n00, 0)),
      m08(sub_00000001403352C0(&pArg2->n08)),
      n30(*sub_0000000143509450(&pArg2->n30))
{
}
