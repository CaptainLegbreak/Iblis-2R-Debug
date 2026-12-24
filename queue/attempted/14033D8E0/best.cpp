extern "C" unsigned long long strlen(const char* sz);
void* sub_000000014033D920(void* p, const char* sz, unsigned long long nLength);   // 0x000000014033D920

// 0x000000014033D8E0
void* sub_000000014033D8E0(void* p, const char* sz)
{
    return sub_000000014033D920(p, sz, strlen(sz));
}
