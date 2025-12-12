// Inventory Base

modded class ItemBase extends InventoryItem
{

    override bool CanReceiveAttachment( EntityAI attachment, int slotId )
	{
		return true;
	}
	
	// No longer required - as of v1.18 - But may change with future updates.
	//
	//override bool CanLoadAttachment( EntityAI attachment )
	//{				
	//	return true;
	//}

};





// Clothing Base

modded class Clothing extends Clothing_Base
{

	//No Other way to solve that...
	override bool CanReceiveItemIntoCargoClothingConditions(EntityAI item)
	{
		if (GetInventory().IsInCargo())
		{
			return false;
		}

		return true;
	}

	override bool CanLoadItemIntoCargoClothingConditions(EntityAI item)
	{		
		if (GetInventory().IsInCargo())
		{
			return false;
		}

		return true;
	}

	override bool SmershException(EntityAI hierarchyParent)
	{		
		return IsInherited(SmershBag) && hierarchyParent.IsInherited(SmershVest);
	}

}