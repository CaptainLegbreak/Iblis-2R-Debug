// Accessor shape read from the disassembly.

namespace cas {
long long ToHexString(char* szOut, unsigned long long nCapacity, const unsigned char* pSource, unsigned long long nSize);   // 0x0000000143776E70
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143534490
void sub_0000000143534490(void* p0, void* p1, void* p2)
{
    cas::ToHexString((char*)p0, (unsigned long long)p1, (const unsigned char*)p2, 16);
}
