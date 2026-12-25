extern "C" void _free_dbg(void* p, int type);
// 0x0000000140889A80
void sub_0000000140889A80(void** p)
{
    if (*p)
        _free_dbg(*p, 2);
    *p = 0;
}
