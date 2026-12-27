// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145196810(void*, char);   // 0x0000000145196810

// 0x000000014518DDA0
void* sub_000000014518DDA0(unsigned char* first, unsigned char* last, unsigned char pred)
{
    for (; first != last; ++first)
    {
        if (sub_0000000145196810(&pred, *first))
            break;
    }
    return first;
}
