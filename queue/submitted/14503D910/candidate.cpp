// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014503DC90(void*, unsigned char);   // 0x000000014503DC90

// 0x000000014503D910
void* sub_000000014503D910(unsigned char* first, unsigned char* last, bool* result, unsigned char op)
{
    for (; first != last; ++result, ++first)
    {
        *result = sub_000000014503DC90(&op, *first);
    }
    return result;
}
