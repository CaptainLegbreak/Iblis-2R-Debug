// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001433A01C0(void*, void*);   // 0x00000001433A01C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433A05C0(void*);   // 0x00000001433A05C0

// 0x0000000143365DC0
bool sub_0000000143365DC0(void* residencySet, void* managedObject)
{
    if (managedObject && sub_00000001433A05C0(managedObject))
    {
        return sub_00000001433A01C0(residencySet, managedObject);
    }
}
