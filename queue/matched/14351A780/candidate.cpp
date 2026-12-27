// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014351A8E0_Node;
struct Object_14351A780;
struct Object_14351A780
{
    void* p00;                          // 0x00
};

extern char g_000000014820DB50[];   // 0x000000014820DB50
void* sub_0000000143519730(void*);   // 0x0000000143519730
namespace IORefcount {
void Acquire(sub_000000014351A8E0_Node*);   // 0x000000014351A8E0
}
struct Base_14351A780
{
    Base_14351A780(void*);   // 0x0000000143518FF0
    ~Base_14351A780();   // 0x0000000143519080
    char a00[8];
};
struct Class_14351A780 : Base_14351A780
{
    Class_14351A780(void* pArg2);

};

// 0x000000014351A780
Class_14351A780::Class_14351A780(void* chain)
    : Base_14351A780(chain)
{
    ((Object_14351A780*)this)->p00 = g_000000014820DB50;
    IORefcount::Acquire((sub_000000014351A8E0_Node*)sub_0000000143519730(((Object_14351A780*)this)));
}
