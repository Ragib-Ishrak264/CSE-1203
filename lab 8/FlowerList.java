import java.util.*;

public class FlowerList {
    public static void main(String[] args) {
        ArrayList<String> ax = new ArrayList<>();
        ax.add("Rose");
        ax.add("Lilie");
        ax.add("Carnation");
        ax.add("Daisie");
        ax.add("Tulip");

        System.out.println("After adding: " + ax);
        ax.add(1, "Peonie");
        
        System.out.println("After inserting Peonie: " + ax);

        
        ax.remove("Lilie");
        System.out.println("After deleting Lilie: " + ax);

        
        String search = "Rose";
        System.out.println("Contains " + search + "? " + ax.contains(search));

        
        Collections.sort(ax);
        System.out.println("After sorting: " + ax);

        ax.clear();
        System.out.println("After clearing: " + ax);
    }
}