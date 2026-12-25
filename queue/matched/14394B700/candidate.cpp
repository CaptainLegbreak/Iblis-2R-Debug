extern "C" void* memchr(const void* buf, int value, size_t count);   // 0x0000000143A469D0
// 0x000000014394B700
void* sub_000000014394B700(void* buf, size_t count, signed char* value)
{
    return memchr(buf, *value, count);
}
