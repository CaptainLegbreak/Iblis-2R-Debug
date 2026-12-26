// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1435269B0;
struct Object_1435269B0
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143526930(void*);   // 0x0000000143526930
void _M_143A42BD0(void*, void*, void*, void*);   // 0x0000000143A42BD0
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001435269B0
void sub_00000001435269B0(Object_1435269B0* pArg1) noexcept
{
    _M_143A42BD0(&pArg1->n00, (void*)32, (void*)16, (void*)sub_0000000143526930);
}
