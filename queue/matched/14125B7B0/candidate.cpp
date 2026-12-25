namespace entt { enum class entity : unsigned int; }
struct TraversalAnimationComponent;
struct TransformComponent;
class UnitAnimationStateMachineComponent;
struct UnitAssociationComponent;
struct SkeletalAnimationComponent;
struct UnitRootComponent;
struct Visit_141397B30
{
    void operator()(entt::entity entity, TraversalAnimationComponent& t0, TransformComponent& t1, UnitAnimationStateMachineComponent& t2, UnitAssociationComponent& t3, SkeletalAnimationComponent& t4, UnitRootComponent& t5) const;   // 0x0000000141397B30
};
// 0x000000014125B7B0
void sub_000000014125B7B0(Visit_141397B30* self, entt::entity* entity, TraversalAnimationComponent* t0, TransformComponent* t1, UnitAnimationStateMachineComponent* t2, UnitAssociationComponent* t3, SkeletalAnimationComponent* t4, UnitRootComponent* t5)
{
    self->operator()(*entity, *t0, *t1, *t2, *t3, *t4, *t5);
}
