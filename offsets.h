namespace offsets
{
    namespace core
    {
        constexpr std::uintptr_t UWORLD = 0x1C753820; // GWorld (calculated)
        constexpr std::uintptr_t gEngine = 0x1C755308; // GEngine (calculated)
        constexpr std::uintptr_t GameViewport = 0xB70; // Engine::GameViewport
        constexpr std::uintptr_t GameInstance = 0x250; // UWorld::OwningGameInstance
        constexpr std::uintptr_t GameState = 0x1D8; // UWorld::GameState
        constexpr std::uintptr_t RootComponent = 0x1B0; // AActor::RootComponent
        constexpr std::uintptr_t ComponentToWorld = 0x1E0; // USceneComponent::ComponentToWorld (calculated)
        constexpr std::uintptr_t BoneArray = 0x660; // BoneArray (calculated)
        constexpr std::uintptr_t BoneArray_cache = 0x670; // BoneArray_cache (calculated)
        constexpr std::uintptr_t PlayerArray = 0x290; // AGameStateBase::PlayerArray
        constexpr std::uintptr_t RelativeLocation = 0x138; // USceneComponent::RelativeLocation
        constexpr std::uintptr_t LocationPointer = 0x178; // LocationPointer (calculated)
        constexpr std::uintptr_t RotationPointer = 0x188; // RotationPointer (calculated)
        constexpr std::uintptr_t Seconds = 0x198; // Seconds (calculated)
        constexpr std::uintptr_t FOV = 0x37C; // FOV (calculated)
        constexpr std::uintptr_t ServerWorldTime = 0x2B0; // AGameStateBase::ServerWorldTimeSecondsDelta
        constexpr std::uintptr_t LastRenderTime = 0x32C; // LastRenderTime (calculated)
        constexpr std::uintptr_t PersistentLevel = 0x38; // UWorld::PersistentLevel
        constexpr std::uintptr_t Levels = 0x1F0; // UWorld::Levels
        constexpr std::uintptr_t Actors = 0x40; // Actors (calculated)
        constexpr std::uintptr_t ReviveFromDBNOTime = 0x4F40; // AFortPlayerPawnAthena::ReviveFromDBNOTime
        constexpr std::uintptr_t LifespanAfterDeath = 0x10F0; // AFortAthenaVehicle::LifespanAfterDeath
        constexpr std::uintptr_t ServerCriticalHealth = 0x1C6C; // AFortAthenaVehicle::ServerCriticalHealth
        constexpr std::uintptr_t CachedComponentSpaceTransforms = 0x9B8; // USkinnedMeshComponent::CachedComponentSpaceTransforms
        constexpr std::uintptr_t CurrentReadComponentTransforms = 0x48; // CurrentReadComponentTransforms (calculated)
    }

    namespace player
    {
        constexpr std::uintptr_t Mesh = 0x2F8; // ACharacter::Mesh
        constexpr std::uintptr_t LocalPlayers = 0x38; // UGameInstance::LocalPlayers
        constexpr std::uintptr_t PlayerController = 0x30; // UPlayer::PlayerController
        constexpr std::uintptr_t LocalPawn = 0x320; // APlayerController::AcknowledgedPawn
        constexpr std::uintptr_t PawnPrivate = 0x2F0; // APlayerState::PawnPrivate
        constexpr std::uintptr_t PlayerState = 0x298; // APawn::PlayerState
        constexpr std::uintptr_t TeamIndex = 0x1001; // AFortPlayerStateAthena::TeamIndex
        constexpr std::uintptr_t PlayerName = 0xA70; // PlayerName (calculated)
        constexpr std::uintptr_t KillScore = 0x1018; // AFortPlayerStateAthena::KillScore
        constexpr std::uintptr_t Platform = 0x408; // AFortPlayerState::Platform
        constexpr std::uintptr_t bIsDying = 0x738; // AFortPawn::bIsDying
        constexpr std::uintptr_t bIsDBNO = 0x8A8; // AFortPawn::bIsDBNO
        constexpr std::uintptr_t bIsABot = 0x282; // AFortPlayerStateAthena::bIsABot
        constexpr std::uintptr_t bIsCrouched = 0x440; // ACharacter::bIsCrouched
        constexpr std::uintptr_t HabaneroComponent = 0x9A0; // AFortPlayerState::HabaneroComponent
    }

    namespace weapon
    {
        constexpr std::uintptr_t CurrentWeapon = 0x9F8; // AFortPawn::CurrentWeapon
        constexpr std::uintptr_t WeaponData = 0x6C0; // AFortWeapon::WeaponData
        constexpr std::uintptr_t ItemName = 0x38; // UItemDefinitionBase::ItemName
        constexpr std::uintptr_t AmmoCount = 0x1388; // AFortWeapon::AmmoCount
        constexpr std::uintptr_t bIsReloadingWeapon = 0x3B9; // AFortWeapon::bIsReloadingWeapon
        constexpr std::uintptr_t LastFireTime = 0x127C; // AFortWeapon::LastFireTime
        constexpr std::uintptr_t LastFireTimeVerified = 0x1284; // AFortWeapon::LastFireTimeVerified
        constexpr std::uintptr_t LastDamagedTime = 0xE84; // AFortPawn::LastDamagedTime
        constexpr std::uintptr_t ProjectileSpeed = 0x2608; // ProjectileSpeed (calculated)
        constexpr std::uintptr_t ProjectileGravity = 0x260C; // ProjectileGravity (calculated)
        constexpr std::uintptr_t ComponentVelocity = 0x180; // USceneComponent::ComponentVelocity
    }

    namespace aim
    {
        constexpr std::uintptr_t TargetedFortPawn = 0x17C8; // AFortPlayerController::TargetedFortPawn
        constexpr std::uintptr_t LocationUnderReticle = 0x21A0; // AFortPlayerController::LocationUnderReticle
        constexpr std::uintptr_t NetConnection = 0x4B0; // APlayerController::NetConnection
        constexpr std::uintptr_t RotationInput = 0x4B8; // NetConnection + 0x08
        constexpr std::uintptr_t WeaponOffsetCorrection = 0x2360; // AFortPlayerController::WeaponOffsetCorrection
        constexpr std::uintptr_t WeaponRecoilOffset = 0x2348; // AFortPlayerController::WeaponRecoilOffset
        constexpr std::uintptr_t PlayerAimOffset = 0x2330; // AFortPlayerController::PlayerAimOffset
    }

    namespace loot
    {
        constexpr std::uintptr_t SpawnSourceOverride = 0xBC8; // ABuildingContainer::SpawnSourceOverride
        constexpr std::uintptr_t SearchedFlags = 0xD32; // ABuildingContainer::bAlreadySearched
        constexpr std::uintptr_t SearchText = 0xD90; // ABuildingContainer::SearchText
        constexpr std::uintptr_t ChosenRandomUpgrade = 0xC14; // ABuildingContainer::ChosenRandomUpgrade
    }

    namespace pickup
    {
        constexpr std::uintptr_t SimulatingTooLongLength = 0x298; // AFortPickup::SimulatingTooLongLength
        constexpr std::uintptr_t PrimaryPickupItemEntry = 0x370; // AFortPickup::PrimaryPickupItemEntry
        constexpr std::uintptr_t ItemEntryItemDefinition = 0x10; // FItemEntry::ItemDefinition
        constexpr std::uintptr_t ItemDefinitionName = 0x38; // UItemDefinitionBase::ItemName
        constexpr std::uintptr_t ItemDefinitionDataList = 0x68; // UFortItemDefinition::DataList
        constexpr std::uintptr_t ItemEntryItemDataList = 0x28; // FItemEntry::ItemData
        constexpr std::uintptr_t WeaponDisplayTier = 0x296; // UFortItemDefinition::Tier or FortWeaponItemDefinition::DisplayTier
        constexpr std::uintptr_t RarityStruct = 0x197C4440; // GRarityStruct (calculated)
        constexpr std::uintptr_t PickupFlags = 0x294; // AFortPickup::bPickedUp
        constexpr std::uintptr_t PickupExtendedFlags = 0x295; // AFortPickup::bClientUseInterpolationOnly
        constexpr std::uintptr_t PickupLocationData = 0x418; // AFortPickup::PickupLocationData
    }

}
