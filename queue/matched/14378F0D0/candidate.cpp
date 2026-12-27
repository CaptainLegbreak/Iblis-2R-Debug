// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014378F0D0
bool sub_000000014378F0D0(char* c, char* s)
{
    bool cIsSep = *c == 47 || *c == 92 || !*c;
    bool sIsSep = *s == 47 || *s == 92 || !*s;
    return cIsSep && sIsSep;
}
