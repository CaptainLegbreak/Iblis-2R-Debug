// Global operator new: allocates through 0x14120D230 with no alignment and no flags (tail call).

typedef unsigned long long size_t;

void* sub_00000001403DF690(size_t nSize, size_t nAlignment, int nFlags);   // 0x00000001403DF690

// 0x00000001403DA2E0
void* operator new(size_t nSize)
{
    return sub_00000001403DF690(nSize, 0, 0);
}
