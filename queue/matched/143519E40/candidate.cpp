// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143519E40
void* sub_0000000143519E40(unsigned char* dest, long long bytes)
{
    unsigned char* p = dest;
    while (bytes-- != 0)
    {
        *p = 0;
        ++p;
    }
    return dest;
}
