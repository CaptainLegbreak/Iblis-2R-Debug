// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x0000000143714370
void sub_0000000143714370(unsigned char* path)
{
    unsigned char* p = path;
    unsigned char* q = path;
    for (;;)
    {
        unsigned char nLocal3 = *p;
        ++p;
        unsigned char c = nLocal3;
        switch (Byte(c))
        {
        case Byte(0):
            *q = 0;
            return;
        default:
            *q = c;
            ++q;
            break;
        case Byte(92):
            *q = 47;
            ++q;
        }
    }
}
