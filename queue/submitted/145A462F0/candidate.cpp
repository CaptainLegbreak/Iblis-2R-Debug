// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A417B0;
struct Object_145A417B0_2;
struct Object_145A462F0;
struct Object_145A462F0_1;
struct Object_145A462F0
{
    void* _unk0x00[3];
};
struct Object_145A462F0_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000145A41A60(void*);   // 0x0000000145A41A60
void* sub_0000000145A41A80(void*);   // 0x0000000145A41A80
void* sub_0000000145A4D1E0(void*);   // 0x0000000145A4D1E0

// a local with a destructor
struct Scoped_145A462F0_3
{
    Scoped_145A462F0_3(Object_145A417B0*);   // 0x0000000145A417B0
    ~Scoped_145A462F0_3();   // 0x0000000145A41890
    void* _unk0x00[3];
};
// 0x0000000145A462F0
int sub_0000000145A462F0(Object_145A462F0_1* pArg1)
{
    Scoped_145A462F0_3 tLocal3((Object_145A417B0*)sub_0000000145A4D1E0(&pArg1->n00));
    if (!sub_0000000145A41A80(&tLocal3))
    {
        return sub_0000000145A41A60(&tLocal3);
    }
    return -1;
}
