// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001437A1CD0
bool _bcObjectPoolAllocationContains(unsigned long long allocation, unsigned int allocationSize, unsigned long long address)
{
    return allocation <= address && (void*)address < (void*)(allocation + (unsigned long long)allocationSize);
}
