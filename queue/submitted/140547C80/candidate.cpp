// Makes an array and hands it to its owner.
struct Element_140547C80
{
    Element_140547C80() = default;
    Element_140547C80(int);
    char _unk0x00[0xA0];
};

void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the language fixes the parameter of operator new[]
void* sub_0000000140546300(void*, void*);   // 0x0000000140546300

// 0x0000000140547C80
void* sub_0000000140547C80(void* pOwner, unsigned long long nCount)
{
    sub_0000000140546300(pOwner, new Element_140547C80[nCount]());
    return pOwner;
}
