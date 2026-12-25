void sub_0000000141275F10(void* a, void* b);   // 0x0000000141275F10
// 0x0000000141278010
void* sub_0000000141278010(char* a, char* end, char* out)
{
    for (; a != end; a += 0xa8, out += 0xa8)
        sub_0000000141275F10(a, out);
    return out;
}
