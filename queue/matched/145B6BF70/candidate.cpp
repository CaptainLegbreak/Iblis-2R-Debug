// The code of 0x0000000145B5D830 with other addresses and constants; the names are placeholders.
struct Buffer;

extern char g_000000014B045670[];   // 0x000000014B045670
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void ReleaseBuffer(Buffer&);   // 0x0000000142C9EB00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145B6BF70
void sub_0000000145B6BF70()
{
    VectorDestructorIterator(g_000000014B045670, 0x268, 5, (void(*)(void*))(void*)ReleaseBuffer);
}
