class IAllocator_415AEB00
{
public:
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void Free(void* pMemory);
};

struct TreeNode
{
	void* pParent;       // +0x00
	TreeNode* pRight;    // +0x08
	TreeNode* pLeft;     // +0x10
};

IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
void sub_00000001400E8110(void* pTree, TreeNode* pNode);

struct Tree
{
	TreeNode* pRoot;     // +0x00

	~Tree() noexcept;   // 0x00000001406AEDE0
};

struct OwnedArray_14050EB30
{
	void* pData;                    // 0x00
	unsigned long long nCount;      // 0x08
	long long nCapacity;            // 0x10
	~OwnedArray_14050EB30() noexcept;   // 0x00000001406AEDE0
};

struct Object_14050EB30
{
	char _unk0x00[0x10];
	Tree tTree;                     // 0x10
	char _unk0x18[0x20];
	OwnedArray_14050EB30 tArray;    // 0x38

	~Object_14050EB30();
};

// Frees the array, then every node of the tree.
// 0x00000001406AEDA0
Object_14050EB30::~Object_14050EB30()
{
}
