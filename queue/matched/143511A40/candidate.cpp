// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143511A40;
struct Object_143511A40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5077];
    unsigned char n5080;                // 0x5080
    char _unk0x5081[0x17];
    unsigned char n5098;                // 0x5098
};

void sub_0000000143511980(void*);   // 0x0000000143511980
void sub_0000000143511AF0(void*);   // 0x0000000143511AF0
void _M_143A42BD0(void*, void*, void*, void*);   // 0x0000000143A42BD0
// iblis: differs a member of the C++ library whose name can't be written here

// 0x0000000143511A40
void sub_0000000143511A40(Object_143511A40* pArg1) noexcept
{
    sub_0000000143511980(&pArg1->n5098);
    sub_0000000143511980(&pArg1->n5080);
    _M_143A42BD0(&pArg1->n08, (void*)40, (void*)515, (void*)sub_0000000143511AF0);
}
