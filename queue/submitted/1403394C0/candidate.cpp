// A tagged pointer that starts out empty.
struct TaggedPointer_1403394C0
{
    unsigned long long aValue[1];           // 0x00

    TaggedPointer_1403394C0();
    void Set(void* p);   // 0x000000014033CAB0
};

// 0x00000001403394C0
TaggedPointer_1403394C0::TaggedPointer_1403394C0()
{
    Set(nullptr);
}
